// name: scePad_StoreFirmwareInfo  // src: GUESS (confidence: medium) (parses two 16-byte texts and version numbers of the feature report; callers check firmwareVersion right after)
// sub_140ea9c90: copies two 16-byte blocks from a2 into a1, then stores six helper results at a1+0x1d4..0x1e0.
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_140ea9c90_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea9c90_a2 {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x10];          // 01  src: SHAPE (embedded object: address only)
    unsigned char unk11[0x10];          // 11  src: SHAPE (embedded object: address only)
    unsigned char unk21[0x2];           // 21  src: SHAPE (embedded object: address only)
    unsigned char unk23[0x2];           // 23  src: SHAPE (embedded object: address only)
    unsigned char unk25[0x4];           // 25  src: SHAPE (embedded object: address only)
    unsigned char unk29[0x2];           // 29  src: SHAPE (embedded object: address only)
    unsigned char unk2B[0x2];           // 2B  src: SHAPE (embedded object: address only)
    unsigned char unk2D[0x3];           // 2D  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ea9c90_a2) == 0x30, "Struct_140ea9c90_a2 layout");
}

namespace {
// Struct_140ea9c90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea9c90_a1 {
    unsigned char _pad_0[0x1B4];
    unsigned char unk1B4[0x10];         // 1B4  src: SHAPE (embedded object: address only)
    unsigned char unk1C4[0x10];         // 1C4  src: SHAPE (embedded object: address only)
    unsigned short unk1D4;              // 1D4
    unsigned short unk1D6;              // 1D6
    unsigned int unk1D8;                // 1D8
    unsigned short unk1DC;              // 1DC
    unsigned short unk1DE;              // 1DE
    unsigned int unk1E0;                // 1E0
};
static_assert(sizeof(Struct_140ea9c90_a1) == 0x1E4, "Struct_140ea9c90_a1 layout");
}

extern "C" unsigned short libScePad_ReadUInt16(char* a);  // 140ea3ab0
extern "C" unsigned int sub_140ea3ac0(char* a);

extern "C" void sub_140ea9c90(Struct_140ea9c90_a1* padState /* src: GUESS (medium) */, Struct_140ea9c90_a2* report /* src: GUESS (medium) */) {
    _mm_storeu_ps((float*)&padState->unk1B4, _mm_loadu_ps((float*)&report->unk01));
    _mm_storeu_ps((float*)&padState->unk1C4, _mm_loadu_ps((float*)&report->unk11));
    padState->unk1D4 = libScePad_ReadUInt16((char*)&report->unk21);
    padState->unk1D6 = libScePad_ReadUInt16((char*)&report->unk23);
    padState->unk1D8 = sub_140ea3ac0((char*)&report->unk25);
    padState->unk1DC = libScePad_ReadUInt16((char*)&report->unk29);
    padState->unk1DE = libScePad_ReadUInt16((char*)&report->unk2B);
    padState->unk1E0 = sub_140ea3ac0((char*)&report->unk2D);
}
