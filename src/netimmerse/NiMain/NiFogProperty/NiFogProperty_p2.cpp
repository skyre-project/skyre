// NiFogProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFogProperty.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiFogProperty.cpp.
#include "types/NiCloningProcess.h"
#include "types/BSFogProperty.h"
#include "types/NiFogProperty.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void NiProperty_CopyMembers(void*, void*, void*);  // 140ef2650
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}

// sub_140f11ab0  name: NiFogProperty::CopyMembers  // src: FO4_PDB (order: between 140f119c0 and 140f11b10; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 82, here 78)
__int64 NiFogProperty::CopyMembers(BSFogProperty* dst /* src: GUESS (medium) */, NiCloningProcess* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f11ab0);
    // base-class copy first
    NiProperty_CopyMembers(this, dst, cloning);
    // fields at 0x30..0x4C are copied raw: their widths don't match the NiFogProperty header members
    dst->flags = this->flags;
    dst->depth = this->depth;
    *(double*)&dst->nearColor.red = *(double*)&this->nearColor.red;
    dst->nearColor.blue = this->nearColor.blue;
    *(double*)&dst->farColor.red = *(double*)&this->farColor.red;
    unsigned int value = *(unsigned int*)&this->farColor.blue;  // this: GUESS (low)
    *(unsigned int*)&dst->farColor.blue = value;
    return value;
}

// sub_140f11e90  name: NiFogProperty::Create  // src: GUESS (confidence: medium) (Allocates 0x50 bytes, runs the NiFogProperty constructor on the block, and mirrors sub_140f11d10, wh)
// sub_140f11e90: cloned from sub_140f11d10 (same instruction shape; address references re-pointed by shapeclone.py)
// Lazy-inits MM singleton, sets TLS tag +0x768 to 0x3D for the scope, allocates 0x50 bytes and post-processes the result.
// static
NiFogProperty* NiFogProperty::Create() {
    SKD_FN(140f11e90);
    // per-thread tag slot at TLS block + 0x768; restored when scope ends
    unsigned* tlsTag = (unsigned*)((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tlsTag, 0x3d);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFogProperty* block = (NiFogProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (block)
        block = block->Construct();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}
