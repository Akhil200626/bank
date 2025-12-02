function loadData() {
    fetch("bankdata.txt")
        .then(res => res.text())
        .then(data => {
            let parts = data.split(" ");
            document.getElementById("accName").innerText = "Name: " + parts[0];
            document.getElementById("accNo").innerText = "Account No: " + parts[1];
            document.getElementById("bal").innerText = "Balance: ₹" + parts[2];
        });
}

function deposit() {
    alert("Go to the C program and choose DEPOSIT to update balance.");
}

function withdraw() {
    alert("Go to the C program and choose WITHDRAW to update balance.");
}

window.onload = loadData;
