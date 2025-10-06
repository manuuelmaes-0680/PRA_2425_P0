class brazorobotico{
private:
	double x,y,z;
	bool sujeatandoObjeto;

public:
	//constructor
	brazorobotico(double x=0, double y=0, double z=0, bool sujetandoObjeto = false);
	//métodos consultores
	double getX() const;
	double getY() const;
	double getZ() const;
	bool estaSujeto() const;
	//metodos pa coger y soltar
	void coger();
	void soltar();
	//mover el brazo a una nueva pos
	void mover(double nuevoX, double nuevoY, double nuevoZ);
};
