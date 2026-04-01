struct dmy {
	int ngay, thang, nam;
};

class NgayThangNam {
	dmy homnay;
public:
	void Nhap();
	bool NgayThangNamTiepTheo();
	void Xuat();
};