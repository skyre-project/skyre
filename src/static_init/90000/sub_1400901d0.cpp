#include "global_names.h"
// name: StaticInit_NiColorA_1432045f8  // src: GUESS (confidence: medium) (constructs a global of four floats: 0, 0, 0 and the constant 1)
// sub_1400901d0 (SkyrimSE.exe 1.7.104.0, 44 bytes): static-initializer thunk.
// Constructs the file-scope object at 0x1432045f8 with (0,0,0, <float constant @ 0x141b5be28>).
extern "C" {
void NiQuaternion_ctor_f8a30(void* self, float a, float b, float c, float d);
extern char DAT_1432045f8[];
extern const float DAT_141b5be28;
}
extern "C" void sub_1400901d0()
{
    NiQuaternion_ctor_f8a30(DAT_1432045f8, 0.0f, 0.0f, 0.0f, kFloat_1_copy10);
}
