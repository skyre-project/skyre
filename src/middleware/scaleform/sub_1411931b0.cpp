// name: Scaleform::HeapPT::SysAllocGranulator::GetUsedSpace  // src: FO4_PDB (Scaleform::HeapPT::SysAllocGranulator::GetUsedSpace, exact hash of the masked bytes, unique on both sides)
// sub_1411931b0: SysAllocWrapper::GetUsedSpace -- wrapped +0x90 minus (wrapped +0xc0 << wrapped +0x98), plus our +0x30.
#include "skd_ints.h"
#include "types/Struct_141193160.h"
#include "types/GVClass_141ab7960.h"
extern "C" unsigned long long sub_1411931b0(GVClass_141ab7960* self) {
    Struct_141193160* w = (Struct_141193160*)self->granulator;
    s64 freeBytes = w->unkC0 << (unsigned char)w->unk98;
    return w->unk90 - freeBytes + self->directAllocSize;
}
