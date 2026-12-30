// name: BSPlatform::BSBethesdaPlatform::BSBethesdaPlatform  // src: GUESS (confidence: medium) (BSPlatform::BSBethesdaPlatform::BSBethesdaPlatform(this, u8 fromCK) (object 0x138 bytes) retail is this same field initialisation)
// sub_141251f60 -- BSPlatform::BSBethesdaPlatform::BSBethesdaPlatform(this, u8 fromCK)  (object 0x138 bytes)
// Bethesda.net stub: retail is this same field initialisation, but it zeroes the 0x18-byte member at +0x10 by calling
// the library constructor sub_141291d20 ({qword 0, qword 0, dword 0}) and fills the 1-byte BSString at +0x28 with
// memcpy_s/memmove_s helpers whose byte count is always 0 here (no-ops). This writes the same bytes inline so no
// library code runs; the vtable (vtbl_141acd4c0, single slot = sub_141259b90), flags, the critical section at +0x98
// and the singleton pointer DAT_1431e0138 are set exactly as retail does.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141251f60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141251f60_self {
    unsigned char _pad_0[0x9];
    unsigned char enabledFlags[0x2];           // 09  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isFromCK;                // 0B  src: GUESS (medium)
    unsigned char isProdForced;                // 0C  src: GUESS (medium)
    unsigned char unk0D[0x13];          // 0D  src: SHAPE (embedded object: address only)
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    void* stringBuffer;                        // 28  src: GUESS (medium)
    unsigned short stringLength;               // 30  src: GUESS (medium)
    unsigned short stringCapacity;               // 32  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    unsigned char _pad_58[0x28];
    void* unk80;                        // 80
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
    unsigned char unk90;  // 90
    unsigned char _pad_91[0x7];
    unsigned char lock[0x28];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unkC0;                        // C0
    void* unkC8;                        // C8
    void* unkD0;                        // D0
    void* unkD8;                        // D8
    void* unkE0;                        // E0
    void* unkE8;                        // E8
    unsigned int unkF0;                 // F0
    unsigned char _pad_F4[0x3C];
    void* unk130;  // 130
};
static_assert(sizeof(Struct_141251f60_self) == 0x138, "Struct_141251f60_self layout");
}

extern "C" char vtbl_141acd4c0[];
extern "C" char* DAT_1431e0138;
extern "C" unsigned char DAT_143351200;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" char* sub_141251f60(MemoryManager* self, unsigned char fromCK) {
    // retail: DAT_1431e0138 = (self + 8 != 0) ? self : 0
    g_pBSPlatform_BSBethesdaPlatform = (&self->heaps) ? ((char*)self) : 0;
    *(void**)self = vtbl_141acd4c0;
    *(unsigned short*)((Struct_141251f60_self*)self)->enabledFlags = 0;  // +9 platform enabled, +0xA BDK initialised
    ((Struct_141251f60_self*)self)->isFromCK = fromCK;
    ((Struct_141251f60_self*)self)->isProdForced = g_bBethesdaNetForceProdEnvironment;
    *(unsigned short*)((Struct_141251f60_self*)self)->unk0D = 0;
    // sub_141291d20(self + 0x10), inlined
    self->allowOtherContextAllocs = nullptr;
    *(unsigned long long*)&self->heapsByContext = 0;
    ((Struct_141251f60_self*)self)->unk20 = 0;
    // BSString at +0x28 = "" with a 1-byte buffer
    ((Struct_141251f60_self*)self)->stringBuffer = 0;
    *(unsigned int*)&((Struct_141251f60_self*)self)->stringLength = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* buf = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 1, 0, 0);
    ((Struct_141251f60_self*)self)->stringBuffer = buf;
    ((Struct_141251f60_self*)self)->stringCapacity = buf != 0;
    if (buf) {
        buf[0] = 0;
        ((Struct_141251f60_self*)self)->stringLength = 0;
    }
    ((Struct_141251f60_self*)self)->unk38 = 0;
    ((Struct_141251f60_self*)self)->unk40 = 0;
    ((Struct_141251f60_self*)self)->unk48 = 0;
    ((Struct_141251f60_self*)self)->unk50 = 0;
    ((Struct_141251f60_self*)self)->unk80 = 0;
    ((Struct_141251f60_self*)self)->unk88 = 0;
    ((Struct_141251f60_self*)self)->unk90 = 0;
    InitializeCriticalSection(((Struct_141251f60_self*)self)->lock);
    ((Struct_141251f60_self*)self)->unkC0 = 0;
    ((Struct_141251f60_self*)self)->unkC8 = 0;
    ((Struct_141251f60_self*)self)->unkD0 = 0;
    ((Struct_141251f60_self*)self)->unkD8 = 0;
    ((Struct_141251f60_self*)self)->unkE0 = 0;
    ((Struct_141251f60_self*)self)->unkE8 = 0;
    ((Struct_141251f60_self*)self)->unkF0 = 0;
    ((Struct_141251f60_self*)self)->unk130 = 0;
    g_bBethesdaNetForceProdEnvironment = 0;
    return ((char*)self);
}
