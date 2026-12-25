// WaterShaderData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WaterShaderData.h
#include "types/WaterShaderData.h"
#include <stdlib.h>
extern "C" unsigned int sub_140305f40(char* a);

// sub_140305f20  name: WaterShaderData::WaterShaderData  // src: FO4_PDB (order: between 140305cc0 and 1403060e0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 23, here 23)
// sub_140305f20: calls sub_140305f40(a) and returns a unchanged.
char* WaterShaderData::Construct_140305f20() {
    SKD_FN(140305f20);
    char* obj /* src: GUESS (low) */ = (char*)this;
    sub_140305f40(obj);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_140307920  name: WaterShaderData::SwapEndianData  // src: GUESS (confidence: medium) (byte-swaps 32-bit fields of a 0xE8 struct; sole caller is TESWaterForm::Load)
// Turns the numbers of a water type around that was saved on a machine with the other byte order. One field has no number in it.
void WaterShaderData::SwapEndianData() {
    SKD_FN(140307920);
    unsigned long* data = (unsigned long*)this;
    constexpr int kNumFields = 0xE8 / sizeof(unsigned long);
    constexpr int kBytes = 0x34 / sizeof(unsigned long);  // four separate bytes
    for (int i = 0; i < kNumFields; ++i) {
        if (i != kBytes)
            data[i] = _byteswap_ulong(data[i]);
    }
}
