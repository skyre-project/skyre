// name: GetOrCreateFormDataCache  // src: GUESS (confidence: low) (lazy one-time init, 0x240-byte MemoryManager allocation, zeroed fields, result published to a global)
// Lazy-init allocate 0x240-byte object under TLS tag 0x59 scope; zero-init fields and publish to global.
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1402963c0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402963c0_obj {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x10];
    unsigned char unk4C[0x8];           // 4C
    unsigned int unk54;                 // 54
    void* unk58;                        // 58
    unsigned char _pad_60[0x8];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x10];
    unsigned char unk8C[0x8];           // 8C
    unsigned int unk94;                 // 94
    void* unk98;                        // 98
    unsigned char _pad_A0[0x8];
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned int unkB8;                 // B8
    unsigned char _pad_BC[0x10];
    unsigned char unkCC[0x8];           // CC
    unsigned int unkD4;                 // D4
    void* unkD8;                        // D8
    unsigned char _pad_E0[0x8];
    unsigned long long unkE8;           // E8
    unsigned long long unkF0;           // F0
    unsigned int unkF8;                 // F8
    unsigned char _pad_FC[0x10];
    unsigned char unk10C[0x8];          // 10C
    unsigned int unk114;                // 114
    void* unk118;                       // 118
    unsigned char _pad_120[0x8];
    unsigned long long unk128;          // 128
    unsigned long long unk130;          // 130
    unsigned int unk138;                // 138
    unsigned char _pad_13C[0x10];
    unsigned char unk14C[0x8];          // 14C
    unsigned int unk154;                // 154
    void* unk158;                       // 158
    unsigned char _pad_160[0x8];
    unsigned long long unk168;          // 168
    unsigned long long unk170;          // 170
    unsigned int unk178;                // 178
    unsigned char _pad_17C[0x10];
    unsigned char unk18C[0x8];          // 18C
    unsigned int unk194;                // 194
    void* unk198;                       // 198
    unsigned char _pad_1A0[0x8];
    unsigned long long unk1A8;          // 1A8
    unsigned long long unk1B0;          // 1B0
    unsigned int unk1B8;                // 1B8
    unsigned char _pad_1BC[0x10];
    unsigned char unk1CC[0x8];          // 1CC
    unsigned int unk1D4;                // 1D4
    void* unk1D8;                       // 1D8
    unsigned char _pad_1E0[0x8];
    unsigned long long unk1E8;          // 1E8
    unsigned long long unk1F0;          // 1F0
    unsigned int unk1F8;                // 1F8
    unsigned char _pad_1FC[0x10];
    unsigned char unk20C[0x8];          // 20C
    unsigned int unk214;                // 214
    void* unk218;                       // 218
    unsigned char _pad_220[0x8];
    unsigned long long unk228;          // 228
    unsigned long long unk230;          // 230
    unsigned int unk238;                // 238
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_1402963c0_obj) == 0x240, "Struct_1402963c0_obj layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14207b678[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* DAT_1431a5730;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct TlsTag {
    int* p;  // src: GUESS (low) TLS slot pointer
    int old;  // src: GUESS (low) previous TLS tag value
    TlsTag(int* q) : p(q), old(*q) { *q = 0x59; }
    ~TlsTag() { *p = old; }
};
}

extern "C" void* sub_1402963c0() {
    TlsTag tag((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (low) scoped TLS tag guard
    Struct_1402963c0_obj* published;  // src: GUESS (medium) value stored to DAT_1431a5730 and returned
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1402963c0_obj* obj = (Struct_1402963c0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x240, 0, false);  // src: GUESS (medium) 0x240-byte allocation
    if (obj) {
        // zero-init every field block; each 0x20-byte stride holds a vtable-like pointer slot at +0x18/+0x58/...
        (*(unsigned long long*)&obj->unk0C) = 0;
        obj->unk14 = 0;
        obj->unk18 = g_GetOrCreateFormDataCache_data;
        obj->unk28 = 0;
        obj->unk30 = 0;
        obj->unk38 = 0;
        (*(unsigned long long*)&obj->unk4C) = 0;
        obj->unk54 = 0;
        obj->unk58 = g_GetOrCreateFormDataCache_data;
        obj->unk68 = 0;
        obj->unk70 = 0;
        obj->unk78 = 0;
        (*(unsigned long long*)&obj->unk8C) = 0;
        obj->unk94 = 0;
        obj->unk98 = g_GetOrCreateFormDataCache_data;
        obj->unkA8 = 0;
        obj->unkB0 = 0;
        obj->unkB8 = 0;
        (*(unsigned long long*)&obj->unkCC) = 0;
        obj->unkD4 = 0;
        obj->unkD8 = g_GetOrCreateFormDataCache_data;
        obj->unkE8 = 0;
        obj->unkF0 = 0;
        obj->unkF8 = 0;
        (*(unsigned long long*)&obj->unk10C) = 0;
        obj->unk114 = 0;
        obj->unk118 = g_GetOrCreateFormDataCache_data;
        obj->unk128 = 0;
        obj->unk130 = 0;
        obj->unk138 = 0;
        (*(unsigned long long*)&obj->unk14C) = 0;
        obj->unk154 = 0;
        obj->unk158 = g_GetOrCreateFormDataCache_data;
        obj->unk168 = 0;
        obj->unk170 = 0;
        obj->unk178 = 0;
        (*(unsigned long long*)&obj->unk18C) = 0;
        obj->unk194 = 0;
        obj->unk198 = g_GetOrCreateFormDataCache_data;
        obj->unk1A8 = 0;
        obj->unk1B0 = 0;
        obj->unk1B8 = 0;
        (*(unsigned long long*)&obj->unk1CC) = 0;
        obj->unk1D4 = 0;
        obj->unk1D8 = g_GetOrCreateFormDataCache_data;
        obj->unk1E8 = 0;
        obj->unk1F0 = 0;
        obj->unk1F8 = 0;
        (*(unsigned long long*)&obj->unk20C) = 0;
        obj->unk214 = 0;
        obj->unk218 = g_GetOrCreateFormDataCache_data;
        obj->unk228 = 0;
        obj->unk230 = 0;
        obj->unk238 = 0;
        published = obj;
    } else {
        published = 0;
    }
    pLoadedReferenceCollection = published;
    return published;  // src: GUESS (low)
}
