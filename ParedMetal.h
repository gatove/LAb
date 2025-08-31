#pragma once

#include "CoreMinimal.h"
#include "ObstaculoPared.h"
#include "ParedMetal.generated.h"

/**
* Clase que representa una pared de metal en el juego.
*/
UCLASS()
class LAB_API AParedMetal : public AObstaculoPared
{
   GENERATED_BODY()

public:
   // Constructor
   AParedMetal();

   // Método para activar la pared
   virtual void Activarse() override;

protected:
   // Llamado cada cuadro
   virtual void Tick(float DeltaTime) override;

private:
   // Variables privadas
   float DesplazamientoPuerta;
   float LimiteDesplazamientoPuerta;
   bool Activo;
   float IncrementoDesplazamiento;
};
