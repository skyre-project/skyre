// BSLODTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLODTriShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLODTriShape.cpp.
#include "types/BSLODTriShape.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/NiTriShape.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void sub_140f17b80(void*, void*, long long);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" char DAT_141a4f990[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned n) : slot(s), old(*s) { *s = n; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f1b2d0  name: BSLODTriShape::CopyMembers  // src: FO4_PDB (order: between 140f1b1c0 and 140f1b3b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 68, here 81)
// sub_140f1b2d0: call sub_140f17b80, copy dwords +0x138/+0x13C/+0x140 and byte +0x108 from a1 to a2, return the byte.
__int64 BSLODTriShape::CopyMembers(BSLODTriShape* dest /* src: GUESS (medium) */, __int64 context /* src: GUESS (low) */) {
    SKD_FN(140f1b2d0);
    sub_140f17b80(this, dest, context);
    dest->lod0TriangleCount = this->lod0TriangleCount;
    dest->lod1TriangleCount = this->lod1TriangleCount;
    dest->lod2TriangleCount = this->lod2TriangleCount;
    unsigned char value = this->lodMode;  // src: GUESS (medium)
    dest->lodMode = value;
    return value;  // src: GUESS (low)
}

// sub_140f1b570  name: BSLODTriShape::GetStartIndex  // src: FO4_PDB (order: between 140f1b540 and 140f1b6f0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 127, here 126)
// sub_140f1b570: if (byte[+0x108] & 0x80) sum dwords at +0x13c/+0x138 (count = byte&0x7F), return 3*sum; else 0.
int BSLODTriShape::GetStartIndex() {
    SKD_FN(140f1b570);
    unsigned flags = this->lodMode;  // src: GUESS (medium)
    int result = 0;  // src: GUESS (medium)
    if (flags & 0x80) {
        unsigned segmentCount = flags & 0x7F;  // src: GUESS (medium)
        int oddSum = 0;  // src: GUESS (low)
        int evenSum = 0;  // src: GUESS (low)
        unsigned pairedCount = 0;  // src: GUESS (low)
        if (segmentCount >= 2) {
            // walk the dword pairs at 0x138/0x13c two at a time
            int* ptr = &this->lod1TriangleCount;  // src: GUESS (medium)
            u64 remaining = ((segmentCount - 2) >> 1) + 1;  // src: GUESS (low)
            pairedCount = 2 * (unsigned)remaining;
            do {
                oddSum += ptr[-1];
                evenSum += ptr[0];
                ptr += 2;
                --remaining;
            } while (remaining);
        }
        if (pairedCount < segmentCount)
            result = *(int*)((char*)this + 4 * pairedCount + 0x138);
        result += evenSum + oddSum;
    }
    return 3 * result;
}

// sub_140f1b420  name: BSLODTriShape::CreateObject  // src: FO4_PDB (order: between 140f1b3b0 and 140f1b540; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 169, here 178)
// sub_140f1b420: allocate and construct BSLODTriShape (0x148 bytes) under TLS tag 0x3d; returns object or null.
// static
BSLODTriShape* BSLODTriShape::CreateObject() {
    SKD_FN(140f1b420);
    TagScope tag(&core1_tlsAllocTag, 0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSLODTriShape* p = static_cast<BSLODTriShape*>(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, 0));  // src: GUESS (medium)
    if (p) {
        p->Construct_140f183f0();
        *(void**)p = BSLODTriShape_vftable;  // vtable pointer store
        p->lodMode = 3;
        return p;
    }
    return nullptr;
}
