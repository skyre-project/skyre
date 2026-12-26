// BSImagespaceShaderComposite -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsgraphics/BSImagespaceShaderComposite.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSImagespaceShader;  // classhdr: method type
struct BSImagespaceShaderISDisplayDepth;  // classhdr: method type
struct BSImagespaceShaderComposite {
    SKD_METHOD char* Construct_141544640(BSImagespaceShader* primary /* src: GUESS (medium) */, BSImagespaceShaderISDisplayDepth* secondary /* src: GUESS (low) */); // sub_141544640

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* primaryShader;                     // 00  // src: GUESS (confidence: medium) (constructor stores the primary shader argument and sets it active)
    void* secondaryShader;                   // 08  // src: GUESS (confidence: medium) (constructor stores the secondary shader argument here)
    uint8_t unk10;                           // 10
    unsigned char _pad_11[0x13];
    unsigned char unk24[0x8];                // 24
    unsigned char unk2C[0x8];                // 2C
    uint32_t unk34;                          // 34
    uint32_t unk38;                          // 38
};
static_assert(offsetof(BSImagespaceShaderComposite, unk38) == 0x38, "BSImagespaceShaderComposite layout");
