// name: DequantizeFloat  // src: GUESS (confidence: low) (converts int to float via a scale and offset constant pair; only shape is known)
#include "global_names.h"  // global names
extern "C" float DAT_1420a8c00;
extern "C" float DAT_1420a8be8;

extern "C" float sub_140421400(int raw /* src: GUESS (low) */) {
    return (float)raw * fActorSwimBreathMult + fActorSwimBreathBase;
}
