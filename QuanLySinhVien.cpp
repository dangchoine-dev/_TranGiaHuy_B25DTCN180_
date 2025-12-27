#include <iostream>
#include <vector>
using namespace std;

class QuanLy {
public:
    virtual void hienThi() = 0;
    virtual void them() = 0;
    virtual void xoa() = 0;
    virtual void capNhat() = 0;
};

class LopHoc {
public:
    string maLop, tenLop, chuyenNganh, phanLoai;
};

class SinhVien {
public:
    string maSV, tenSV, ngaySinh, email, sdt;
};

class QuanLyLop : public QuanLy {
private:
    vector<LopHoc> ds;
public:
    void hienThi() {
        cout << "\n===== DANH SACH LOP =====\n";
        for (int i = 0; i < ds.size(); i++) {
            cout << ds[i].maLop << " | "
                 << ds[i].tenLop << " | "
                 << ds[i].chuyenNganh << " | "
                 << ds[i].phanLoai << endl;
        }
    }
    void them() {
        LopHoc l;
        cout << "\nNhap ma lop: "; getline(cin, l.maLop);
        cout << "Nhap ten lop: "; getline(cin, l.tenLop);
        cout << "Nhap chuyen nganh: "; getline(cin, l.chuyenNganh);
        cout << "Nhap phan loai: "; getline(cin, l.phanLoai);
        ds.push_back(l);
        cout << "Them thanh cong\n";
    }
    void xoa() {
        string ma;
        cout << "\nNhap ma lop can xoa: "; getline(cin, ma);
        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].maLop == ma) {
                ds.erase(ds.begin() + i);
                cout << "Xoa thanh cong\n";
                return;
            }
        }
        cout << "Khong tim thay lop\n";
    }
    void capNhat() {
        string ma;
        cout << "\nNhap ma lop can cap nhat: "; getline(cin, ma);
        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].maLop == ma) {
                cout << "Nhap ten moi: ";
                getline(cin, ds[i].tenLop);
                cout << "Cap nhat thanh cong\n";
                return;
            }
        }
        cout << "Khong tim thay lop\n";
    }
};

class QuanLySinhVien : public QuanLy {
private:
    vector<SinhVien> ds;
public:
    void hienThi() {
        cout << "\n===== DANH SACH SINH VIEN =====\n";
        for (int i = 0; i < ds.size(); i++) {
            cout << ds[i].maSV << " | "
                 << ds[i].tenSV << " | "
                 << ds[i].ngaySinh << " | "
                 << ds[i].email << " | "
                 << ds[i].sdt << endl;
        }
    }
    void them() {
        SinhVien s;
        cout << "\nNhap ma SV: "; getline(cin, s.maSV);
        cout << "Nhap ten SV: "; getline(cin, s.tenSV);
        cout << "Nhap ngay sinh: "; getline(cin, s.ngaySinh);
        cout << "Nhap email: "; getline(cin, s.email);
        cout << "Nhap SDT: "; getline(cin, s.sdt);
        ds.push_back(s);
        cout << "Them thanh cong\n";
    }
    void xoa() {
        string ma;
        cout << "\nNhap ma SV can xoa: "; getline(cin, ma);
        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].maSV == ma) {
                ds.erase(ds.begin() + i);
                cout << "Xoa thanh cong\n";
                return;
            }
        }
        cout << "Khong tim thay sinh vien\n";
    }
    void capNhat() {
        string ma;
        cout << "\nNhap ma SV can cap nhat: "; getline(cin, ma);
        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].maSV == ma) {
                cout << "Nhap ten moi: ";
                getline(cin, ds[i].tenSV);
                cout << "Cap nhat thanh cong\n";
                return;
            }
        }
        cout << "Khong tim thay sinh vien\n";
    }
};

void menuCon(QuanLy* ql, string tieuDe) {
    int chon;
    do {
        cout << "\n============================\n";
        cout << "   " << tieuDe << endl;
        cout << "============================\n";
        cout << "1. Hien thi\n";
        cout << "2. Them moi\n";
        cout << "3. Xoa\n";
        cout << "4. Cap nhat\n";
        cout << "0. Quay lai\n";
        cout << "Chon: ";
        cin >> chon;
        cin.ignore();

        if (chon == 1) ql->hienThi();
        else if (chon == 2) ql->them();
        else if (chon == 3) ql->xoa();
        else if (chon == 4) ql->capNhat();

    } while (chon != 0);
}

int main() {
    QuanLyLop qlLop;
    QuanLySinhVien qlSV;
    int chon;

    do {
        cout << "\n============================\n";
        cout << "   HE THONG QUAN LY RIKKEI\n";
        cout << "============================\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> chon;
        cin.ignore();

        if (chon == 1) menuCon(&qlLop, "QUAN LY LOP HOC");
        else if (chon == 2) menuCon(&qlSV, "QUAN LY SINH VIEN");

    } while (chon != 0);

    cout << "\nCam on da su dung chuong trinh\n";
    return 0;
}

