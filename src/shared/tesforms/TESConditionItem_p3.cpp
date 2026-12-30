// TESConditionItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESConditionItem.h
#include "types/TESConditionItem.h"
#include "types/Struct_1404a7390.h"
#include "types/TESFile.h"
#include <windows.h>
#include <string.h>
extern "C" unsigned char sub_1404a8e90(void* a, void* b);
extern "C" void sub_1404a8390(void* out, TESFile* b);
extern "C" void sub_1404a7200(void* p);
extern "C" void TESParameters_SetParameter(void* self, unsigned int idx, void* buf);  // 1404a8f20
namespace {
struct Frame {
    unsigned char b0;  // 0x20
    char pad0[7];
    float f8;                           // 0x28
    int pad1;                           // 0x2c
    unsigned short w;                   // 0x30
    char pad2[6];
    unsigned long long q0;              // 0x38
    unsigned long long q1;              // 0x40
    unsigned char b8;                   // 0x48
    char pad3[3];
    int d4;                             // 0x4c
    int d8;                             // 0x50
    unsigned long long z;               // 0x58
    char buf[272];                      // 0x60
};
}

// sub_1404a73f0  name: TESConditionItem::Load  // src: FO4_PDB (TESConditionItem::Load, Diaphora partial match (Same constants, ratio 0.622) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// Parses a 0x41445443-tagged record from a2 into the output block at a1 (with optional 0x31534943/0x32534943 sub-blocks).
void TESConditionItem::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(1404a73f0);
    Struct_1404a7390* out /* src: GUESS (medium) */ = (Struct_1404a7390*)this;
    Frame frame;  // src: GUESS (medium)
    if (!apFile)
        return;
    frame.z = 0xFFFFFFFFFFFFFFFEull;
    if (apFile->GetCurrentSubRecordType() != 0x41445443)
        return;
    frame.w = 0;
    frame.q0 = 0;
    frame.q1 = 0;
    frame.d4 = 0;
    sub_1404a8390(&frame, apFile);
    *(unsigned short*)&out->functionIndex = frame.w;
    out->unk20 = frame.q0;
    out->unk28 = frame.q1;
    ((char*)&out->unk30)[1] = frame.b8;
    *(char*)&out->unk30 = frame.b0;
    *(float*)&out->unk08 = frame.f8;
    out->unk10 = frame.d4;
    out->unk14 = frame.d8;
    frame.q0 = 0;
    frame.q1 = 0;
    sub_1404a7200(&frame.w);
    if (sub_1404a8e90(&out->functionIndex, nullptr)) {
        // first sub-block (0x31534943) is optional
        out->unk20 = 0;
        if (apFile->NextChunk()) {
            if (apFile->GetCurrentSubRecordType() == 0x31534943 && apFile->actualChunkSize) {
                apFile->ReadData(frame.buf, 0x104u);
                TESParameters_SetParameter(&out->functionIndex, 0, frame.buf);
            }
        }
    }
    if (sub_1404a8e90(&out->functionIndex, (char*)1)) {
        // second sub-block (0x32534943) is optional
        out->unk28 = 0;
        if (apFile->NextChunk()) {
            if (apFile->GetCurrentSubRecordType() == 0x32534943 && apFile->actualChunkSize > 1u) {
                apFile->ReadData(frame.buf, 0x104u);
                TESParameters_SetParameter(&out->functionIndex, 1, frame.buf);
            }
        }
    }
}
