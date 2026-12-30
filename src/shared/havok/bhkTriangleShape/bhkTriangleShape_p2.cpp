// bhkTriangleShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkTriangleShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkTriangleShape.cpp.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/bhkSerializable.h"
#include "types/bhkTriangleShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b1e80_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b1e80_node {
    unsigned char _pad_0[0x4];
    float radius;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b1e80_node) == 0x8, "Struct_1410b1e80_node layout");
}
typedef unsigned long long u64;
extern "C" char DAT_14369a278[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1433378e4;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkTriangleShape_CopyCinfo(bhkTriangleShape* self, void* node);  // 1410b23c0
namespace {
struct TagScope {
    char* base;
    unsigned old;
    // Sets the per-thread tag slot (+0x768) and restores it on scope exit.
    __forceinline TagScope(unsigned tagValue /* src: GUESS (medium) */) {
        base = (char*)*(void**)((char*)__readgsqword(0x58) + (unsigned)*(int*)g_tls_index * 8);
        old = *(unsigned*)(base + 0x768);
        *(unsigned*)(base + 0x768) = tagValue;
    }
    __forceinline ~TagScope() { *(unsigned*)(base + 0x768) = old; }
};
}

// sub_1410b1e80  name: bhkTriangleShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b1e80: lazily allocates and links a 0x40-byte node under a TLS tag scope (0x35).
bhkSerializable* bhkTriangleShape::GetOrCreateSerializable(bool* isNew /* src: GUESS (medium) */) {
    SKD_FN(1410b1e80);
    TagScope tag(0x35);  // src: GUESS (medium) (RAII guard for the 0x35 tag scope)
    bhkSerializable* existing = this->serializable;  // src: GUESS (low)
    *isNew = existing == 0;
    if (!existing) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        u64* node = heap->Allocate(0x40, 0x10);  // src: GUESS (medium)
        *(unsigned*)node = 0;
        ((Struct_1410b1e80_node*)node)->radius = g_bhkConvexVerticesShape_Create_af070_float;
        node[2] = 0;
        node[3] = 0;
        node[4] = 0;
        node[5] = 0;
        node[6] = 0;
        node[7] = 0;
        this->serializable = (bhkSerializable*)node;
        if (this->referencedObject)
            bhkTriangleShape_CopyCinfo(this, node);
    }
    return this->serializable;
}
