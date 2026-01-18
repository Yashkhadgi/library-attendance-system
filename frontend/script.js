let students = [];

function enterLibrary() {
    const prn = document.getElementById("prnInput").value.trim();
    if (prn === "") return alert("Enter PRN");

    if (!students.includes(prn)) {
        students.push(prn);
        updateList();
        alert("Entered Library");
    } else {
        alert("Already in Library");
    }

    document.getElementById("prnInput").value = "";
}

function exitLibrary() {
    const prn = document.getElementById("prnInput").value.trim();
    const index = students.indexOf(prn);

    if (index !== -1) {
        students.splice(index, 1);
        updateList();
        alert("Exited Library");
    } else {
        alert("Not Found in Library");
    }

    document.getElementById("prnInput").value = "";
}

function updateList() {
    const list = document.getElementById("studentList");
    list.innerHTML = "";

    students.forEach(prn => {
        const li = document.createElement("li");
        li.textContent = prn;
        list.appendChild(li);
    });
}
