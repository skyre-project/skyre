// name: BSGraphics_CreateBufferPair  // src: GUESS (confidence: low) (allocates a 0x20 record, fills two stack descriptors types 1 and 2, dispatches each via vtable+0x18 )
// sub_14100cfb0: TLS-tagged (0x1F) alloc of 0x20 record, two vtable(+0x18) dispatches with stack descriptors.
#include "types/BSGraphicsBufferPairRecord.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14100cfb0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100cfb0_ctx {
    unsigned char _pad_0[0x48];
    void* dispatchObj;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14100cfb0_ctx) == 0x50, "Struct_14100cfb0_ctx layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    explicit TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope() { *slot = old; }
};
struct Rec {
    int a;  // src: GUESS (low)
    int b;  // src: GUESS (low)
    long long c;  // src: GUESS (low)
    long long d;  // src: GUESS (low)
};
}

// Two dispatches share the 0x20 record; the tag scope marks allocations made during the call.
extern "C" BSGraphicsBufferPairRecord* sub_14100cfb0(Struct_14100cfb0_ctx* ctx /* src: GUESS (low) */, s64 keyA /* src: GUESS (low) */, int valA /* src: GUESS (low) */, long long ptrA /* src: GUESS (low) */, int countA /* src: GUESS (low) */, s64 keyB /* src: GUESS (low) */, int countB /* src: GUESS (low) */) {
    TagScope tag(0x1F);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSGraphicsBufferPairRecord* rec = (BSGraphicsBufferPairRecord*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    *(long long*)&rec->indexBuffer = ptrA;
    rec->vertexCount = 1;
    Rec descA;  // src: GUESS (medium)
    descA.a = valA;
    descA.b = 0;
    descA.c = 1;
    descA.d = 0;
    long long srcA = keyA;  // src: GUESS (medium)
    char* dispatchObj = (char*)ctx->dispatchObj;  // src: GUESS (medium)
    (*(void (**)(void*, Rec*, long long*, void*))(*(char**)dispatchObj + 0x18))(dispatchObj, &descA, &srcA, rec);
    Rec descB;  // src: GUESS (medium)
    descB.a = countB * 2;
    descB.b = 0;
    descB.c = 2;
    descB.d = 0;
    long long srcB = keyB;  // src: GUESS (medium)
    dispatchObj = (char*)ctx->dispatchObj;
    (*(void (**)(void*, Rec*, long long*, void*))(*(char**)dispatchObj + 0x18))(dispatchObj, &descB, &srcB, &rec->vertexBuffer);
    return rec;  // src: GUESS (low)
}
