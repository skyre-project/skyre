// Sizing__mpSizer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Sizing__mpSizer.h
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/Struct_1415f9ad0.h"
#include "types/MemoryManager.h"
#include "types/Sizing__mpSizer.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include <emmintrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415f9460_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f9460_slot {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f9460_slot) == 0x10, "Struct_1415f9460_slot layout");
}

namespace {
// Struct_1415f9590_slotAddr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f9590_slotAddr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f9590_slotAddr) == 0x10, "Struct_1415f9590_slotAddr layout");
}

namespace {
// Struct_1415f98a0_insertPos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f98a0_insertPos {
    char* nodeOrNull;                        // 00  src: GUESS (low)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f98a0_insertPos) == 0x10, "Struct_1415f98a0_insertPos layout");
}

namespace {
// Struct_1415f9460_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f9460_entry {
    void* entryFirst;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f9460_entry) == 0x8, "Struct_1415f9460_entry layout");
}

// Opaque_1415f9460_pairToFree: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f9460_pairToFree;

// Opaque_1415f9590_removed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f9590_removed;

namespace {
// Struct_1415f9ba0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f9ba0_record {
    void* source;                        // 00  src: GUESS (medium)
    int extraId;                          // 08  src: GUESS (low)
    int recordTag;                          // 0C  src: GUESS (low)
    unsigned int flags;                 // 10  src: GUESS (low)
    float unk14;                        // 14
    unsigned char _pad_18[0x4];
    unsigned char unk1C[0x8];  // 1C
    unsigned char _pad_24[0x4];
    void* owner;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f9ba0_record) == 0x30, "Struct_1415f9ba0_record layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* __cdecl crt_memmove(void** dst, const void** src, size_t size);  // 1415a97f2
extern "C" __int64 RemovePointerFromArray_e7470(char* self, void* item);  // 1415e7470
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long* std_vector_T_Emplace_reallocate_34660(long long* v, long long* pos, long long* val);  // 140134660
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_141b5a2a8[];
// Opaque_1415f9340_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f9340_a2;

// sub_1415f91c0  name: Sizing__mpSizer::HitTestChildren  // src: GUESS (confidence: medium) (range-checks a 2D point against bounds, scans children via vcall, fills a result record)
// Range-check a 2D point against node bounds, scan child array via vcall at +0x20, fill result record.
char Sizing__mpSizer::HitTestChildren(float* point /* src: GUESS (medium) */, char* result__p /* src: GUESS (medium) */) {
    clib::BSTArray<void>* result = (clib::BSTArray<void>*)result__p;
    SKD_FN(1415f91c0);
    char* children;  // src: GUESS (medium)
    unsigned long long index, childCount;  // src: GUESS (medium)
    int emptyCount;  // src: GUESS (medium)
    void* child;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x30..0x38 {localX +0x0, localY +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x0 + 0x10];
    using slf_v15_t0 = float;
    slf_v15_t0& localX = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v15_t0) <= 0x4, "splitlocal_fix: localX overruns its retail slot");
    using slf_v15_t1 = float;
    slf_v15_t1& localY = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x4);  // src: GUESS (medium)
    static_assert(sizeof(slf_v15_t1) <= 0x4, "splitlocal_fix: localY overruns its retail slot");
    float pointX;  // src: GUESS (medium)
    float minX;  // src: GUESS (medium)
    float pointY;  // src: GUESS (medium)
    float minY;  // src: GUESS (medium)

    // Bail out unless the three enable flags at +8..+10 are all set.
    if (!((char*)this)[8]) return 0;
    if (!((char*)this)[9]) return 0;
    if (!((char*)this)[10]) return 0;
    pointX = point[0];
    if (pointX > this->right) return 0;
    minX = this->left;
    if (pointX < minX) return 0;
    pointY = point[1];
    if (pointY > this->bottom) return 0;
    minY = this->top;
    if (pointY < minY) return 0;
    children = (char*)this->unk58;
    childCount = (unsigned long long)((char*)this->unk60 - children) >> 3;
    emptyCount = 0;
    index = 0;
    localX = pointX - minX;
    localY = pointY - minY;
    if (childCount == 0) goto L13;
    for (;;) {
        child = *(void**)((void**)children)[index];
        if (child) {
            // child vtbl slot +0x20: hit test with the local-space point; nonzero means a child claimed the point.
            if ((*(char (**)(void*, float*, char*))(*(char**)child + 0x20))(child, &localX, (char*)result)) {
                result->pad0C = (int)(index - emptyCount);
                goto L14;
            }
        } else {
            ++emptyCount;
        }
        children = (char*)this->unk58;
        if (++index >= (unsigned long long)(((char*)this->unk60 - children) >> 3)) break;
    }
L13:
    result->data = this;
    result->pad14 = this->unk50;
L14:
    result->capacity = (int32_t)this->unk28;
    return 1;
}

// sub_1415f93b0  name: Sizing::mpSizer::RemoveAt  // src: GUESS (confidence: medium) (pointer-array erase with tail memmove)
// Removes element at index from a pointer array (releases it), memmoves the tail down, shrinks end by 8; returns 1 on success, 0 if out of range.
char Sizing__mpSizer::RemoveAt(unsigned int index /* src: GUESS (high) */) {
    SKD_FN(1415f93b0);
    u64 idx = index;  // src: GUESS (high) (index widened to 64 bits for bounds check)
    long long entries = (long long)this->unk58;  // src: GUESS (medium) (begin of pointer array)
    if (idx >= (unsigned long long)(((long long)this->unk60 - entries) >> 3))
        return 0;
    if (**(long long**)(entries + 8 * idx)) {
        this->vfD();
        entries = (long long)this->unk58;
        void* entry = *(void**)(*(long long*)(entries + 8 * idx));  // src: GUESS (low) (element object)
        if (entry) {
            ((PolymorphicObject*)entry)->DeletingDtor(1);
            entries = (long long)this->unk58;
        }
    }
    if (*(long long*)(entries + 8 * idx)) {
        operator_delete_sized((void*)(*(long long*)(entries + 8 * idx)), 0x30);
        entries = (long long)this->unk58;
    }
    unsigned long long slot = entries + 8 * idx;  // src: GUESS (medium) (address of removed slot)
    crt_memmove((void**)slot, (const void**)(slot + 8), (long long)this->unk60 - (long long)(slot + 8));
    *(long long*)&this->unk60 -= 8;
    return 1;
}

// sub_1415f9460  name: Sizing__mpSizer::RemoveChild  // src: GUESS (confidence: medium) (searches entry vector by key, calls unlink vfunc, releases the pair, erases the slot)
char Sizing__mpSizer::RemoveChild(void* key /* src: GUESS (high) */) {
    SKD_FN(1415f9460);
    if (!key)
        return 0;
    char* entries = (char*)this->unk58;  // src: GUESS (medium) entry vector begin
    long long index = 0;  // src: GUESS (high) loop index
    long long count = ((long long)this->unk60 - (long long)entries) >> 3;  // src: GUESS (medium) entry count
    if (!count)
        return 0;
    Struct_1415f9460_entry* entry;  // src: GUESS (medium) matching entry
    for (;;) {
        entry = (Struct_1415f9460_entry*)*(void***)(entries + index * 8);
        if (key == entry->entryFirst)
            break;
        if (++index >= count)
            return 0;
    }
    long long offset = index * 8;  // src: GUESS (medium) byte offset of the matched slot
    void* pair = entry->entryFirst;  // src: GUESS (medium) object released below
    void* (*unlinkFn)(void*, void*) = *(void* (**)(void*, void*))(*(char**)this + 0x68);  // src: GUESS (medium) unlink vfunc
    if ((void*)unlinkFn == (void*)::RemovePointerFromArray_e7470) {
        char* end = (char*)this->childrenEnd;  // src: GUESS (medium) end of inline list
        char* cur = (char*)this->childrenBegin;  // src: GUESS (medium) inline list cursor
        if (cur != end) {
            while (*(void**)cur != pair) {
                cur += 8;
                if (cur == end)
                    goto LABEL_13;
            }
            if (cur != end) {
                crt_memmove((void**)cur, (const void**)(cur + 8), end - (cur + 8));
                *(long long*)&this->childrenEnd -= 8;
                (*(void (**)(void*, int))(*(char**)pair + 0x48))(pair, 0);
            }
        }
    } else {
        unlinkFn(this, pair);
    }
LABEL_13:
    char* entriesNow = (char*)this->unk58;  // src: GUESS (medium) entry vector reloaded after unlink
    Struct_1415f9460_entry* entryObj = (Struct_1415f9460_entry*)*(void**)(entriesNow + offset);  // src: GUESS (medium) entry pointer
    void* entryFirst = entryObj->entryFirst;  // src: GUESS (medium) object whose vfunc 0x08 is called
    if (entryFirst)
        ((PolymorphicObject*)entryFirst)->DeletingDtor(1);
    entriesNow = (char*)this->unk58;
    Opaque_1415f9460_pairToFree* pairToFree = (Opaque_1415f9460_pairToFree*)*(void**)(offset + entriesNow);  // src: GUESS (medium) pair to free
    if (pairToFree)
        operator_delete_sized(pairToFree, 0x30);
    Struct_1415f9460_slot* slot = (Struct_1415f9460_slot*)((char*)this->unk58 + offset);  // src: GUESS (medium) slot being erased
    crt_memmove((void**)slot, (const void**)&slot->unk08, (long long)this->unk60 - (long long)&slot->unk08);
    *(long long*)&this->unk60 -= 8;
    return 1;
}

// sub_1415f9590  name: Sizing__mpSizer::RemoveObject  // src: GUESS (confidence: medium) (scans the object array for obj, unlinks it from the pointer list, calls its release vfunc, erases th)
// Find obj in self's pointer list, unlink it (with vtable hook / release calls), return found flag.
char Sizing__mpSizer::RemoveObject(void* obj /* src: GUESS (medium) */) {
    SKD_FN(1415f9590);
    void*** entry = (void***)this->unk58;  // scan cursor over the object array (src: GUESS (low))
    unsigned long long index = 0;  // scan index into the object array (src: GUESS (medium))
    ptrdiff_t byteSpan = (char*)this->unk60 - (char*)entry;  // src: GUESS (low)
    unsigned long long count = byteSpan >> 3;  // element count (src: GUESS (low))
    if (!count)
        return 0;
    while (obj != **entry) {
        ++index;
        ++entry;
        if (index >= count)
            return 0;
    }
    void* hook = (*(const Sizing__mpSizer_vtbl**)this)->vfD;  // vtable slot 0x68 (src: GUESS (low))
    if (hook == (void*)::RemovePointerFromArray_e7470) {
        char* listEnd = (char*)this->childrenEnd;  // src: GUESS (low)
        char* pos = (char*)this->childrenBegin;  // src: GUESS (low)
        if (pos != listEnd) {
            while (*(void**)pos != obj) {
                pos += 8;
                if (pos == listEnd)
                    goto L12;
            }
            if (pos != listEnd) {
                crt_memmove((void**)pos, (const void**)(pos + 8), listEnd - (pos + 8));  // src: GUESS (low)
                *(long long*)&this->childrenEnd -= 8;
                (*(void (**)(void*, unsigned long long))(*(char**)obj + 0x48))(obj, 0);
            }
        }
    } else {
        ((void (*)(void*))hook)(this);
    }
L12:
    (*(void (**)(void*, unsigned long long))(*(char**)obj + 0x48))(obj, (uint64_t)this->button3);
    char* arr = (char*)this->unk58;  // src: GUESS (low)
    Opaque_1415f9590_removed* removed = (Opaque_1415f9590_removed*)*(void**)(arr + 8 * index);  // src: GUESS (low)
    if (removed) {
        operator_delete_sized(removed, 0x30);
        arr = (char*)this->unk58;
    }
    Struct_1415f9590_slotAddr* slotAddr = (Struct_1415f9590_slotAddr*)(arr + 8 * index);  // element to be unlinked from the array (src: GUESS (low))
    crt_memmove((void**)slotAddr, (const void**)&slotAddr->unk08, (char*)this->unk60 - (char*)&slotAddr->unk08);  // src: GUESS (low)
    *(long long*)&this->unk60 -= 8;
    return 1;
}

// sub_1415f96c0  name: ClearWrappedObjectList  // src: GUESS (confidence: low) (drains 0x30-byte wrapper vector, removes payloads from a side list, calls virtual dtor and frees wra)
// sub_1415f96c0: drains and frees 0x30-byte wrapper nodes in vector [this+0x58..this+0x60]
void Sizing__mpSizer::sub_1415f96c0() {
    SKD_FN(1415f96c0);
    Sizing__mpSizer* self /* src: GUESS (high) */ = this;
    void*** nodeIt = (void***)self->unk58;  // src: GUESS (medium) vector begin cursor
    while (nodeIt != (void***)self->unk60) {
        Struct_1415f9460_entry* wrapper = (Struct_1415f9460_entry*)*nodeIt;  // src: GUESS (medium) wrapper node holding the payload
        void* payload = wrapper->entryFirst;  // src: GUESS (medium) object owned by the wrapper
        if (payload) {
            auto virtFn68 = *reinterpret_cast<__int64 (**)(char*, void*)>(*reinterpret_cast<char**>(self) + 0x68);  // src: GUESS (medium) vtable slot 0x68
            if (virtFn68 == &::RemovePointerFromArray_e7470) {
                void** listEnd = (void**)self->childrenEnd;  // src: GUESS (medium) list end
                void** listCur = (void**)self->childrenBegin;  // src: GUESS (medium) list cursor
                if (listCur != listEnd) {
                    while (*listCur != payload) {
                        ++listCur;
                        if (listCur == listEnd) {
                            goto after_remove;
                        }
                    }
                    if (listCur != listEnd) {
                        memmove(listCur, listCur + 1, reinterpret_cast<char*>(listEnd) - reinterpret_cast<char*>(listCur + 1));
                        *(char**)&self->childrenEnd -= 8;
                        auto onRemoveFn = *reinterpret_cast<void (**)(void*, uint32_t)>(*reinterpret_cast<char**>(payload) + 0x48);  // src: GUESS (medium) vtable slot 0x48
                        onRemoveFn(payload, 0);
                    }
                }
            } else {
                virtFn68((char*)self, payload);
            }
        after_remove:
            nodeIt = (void***)self->unk58;
            wrapper = (Struct_1415f9460_entry*)*nodeIt;
            void* payload2 = wrapper->entryFirst;  // src: GUESS (medium) payload re-read after removal
            if (payload2) {
                auto dtorFn = *reinterpret_cast<void (**)(void*, uint32_t)>(*reinterpret_cast<char**>(payload2));  // src: GUESS (medium) virtual dtor
                dtorFn(payload2, 1);
                nodeIt = (void***)self->unk58;
                wrapper = (Struct_1415f9460_entry*)*nodeIt;
            }
        }
        if (wrapper) {
            reinterpret_cast<void (*)(void*, uint32_t)>(&operator_delete_sized)(wrapper, 0x30);
            nodeIt = (void***)self->unk58;
        }
        void*** nodeEnd = (void***)self->unk60;  // src: GUESS (medium) vector end
        memmove(nodeIt, nodeIt + 1, reinterpret_cast<char*>(nodeEnd) - reinterpret_cast<char*>(nodeIt + 1));
        *(char**)&self->unk60 -= 8;
        nodeIt = (void***)self->unk58;
    }
}

// sub_1415f97d0  name: Sizing__mpSizer::CalculateSize  // src: GUESS (confidence: low) (virtual wrapper forwarding to slot 0x80 with zeroed float defaults; purpose unclear)
// sub_1415f97d0: virtual thunk, calls vtable[0x80] with zeroed float/stack tail args
long long Sizing__mpSizer::CalculateSize(unsigned arg2 /* src: GUESS (low) */, unsigned arg3 /* src: GUESS (low) */) {
    SKD_FN(1415f97d0);
    // slot 0x80 is not typed in the vtable header, so the call keeps a local function-pointer type
    typedef long long (*VF)(Sizing__mpSizer*, unsigned, float, float, unsigned, unsigned, unsigned);
    return (*(VF*)(*(char**)this + 0x80))(this, arg2, 0.0f, 0.0f, arg3, 0u, 0u);
}

// sub_1415f9800  name: Sizing::mpSizer::SetWidthHeight_IntHeight  // src: GUESS (confidence: low) (RTTI: vtable slot 14 of Sizing::mpSizer; calls slot 16 with an int turned into a float and zeros)
// Vtable slot +0x80 thunk: forwards (this, a2, 0, (float)a3, 0, 0, 0).
__int64 Sizing__mpSizer::sub_1415f9800(int flags /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    SKD_FN(1415f9800);
    float scale = _mm_cvtss_f32(_mm_cvtepi32_ps(_mm_cvtsi32_si128(value)));  // src: GUESS (medium) int-to-float of value
    return ((__int64 (*)(void*, int, int, float, int, int, int))(*(const Sizing__mpSizer_vtbl**)this)->vf10)(this, flags, 0, scale, 0, 0, 0);
}

// sub_1415f9840  name: Sizing::mpSizer::SetSize_IntFlags  // src: GUESS (confidence: low) (RTTI: vtable slot 13 of Sizing::mpSizer; calls slot 14 with two zero floats and the given number)
// sub_1415f9840: virtual call at vtable+0x70 with (this, flags, 0, flags, 0, 0)
long long Sizing__mpSizer::sub_1415f9840(unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1415f9840);
    // retail: xorps xmm1,xmm1 / xorps xmm2,xmm2 (slots 2 and 3 are floats 0.0f; edx is not an argument),
    // mov r9d,edx (flags in slot 4), stack [0x20]=[0x28]=0
    typedef long long (*Fn)(void*, float, float, unsigned, unsigned, unsigned);
    return (*(Fn*)(*(char**)this + 0x70))(this, 0.0f, 0.0f, flags, 0, 0);
}

// sub_1415f9870  name: Sizing__mpSizer::SetSize  // src: GUESS (confidence: low) (thin wrapper converting int to float and forwarding to vtable slot +0x70)
long long Sizing__mpSizer::SetSize(int value /* src: GUESS (medium) */) {
    SKD_FN(1415f9870);
    float asFloat = _mm_cvtss_f32(_mm_cvtepi32_ps(_mm_cvtsi32_si128(value)));  // src: GUESS (high)
    return ((long long (*)(void*, int, float, int, int, int))(*(const Sizing__mpSizer_vtbl**)this)->vfE)(this, 0, asFloat, 0, 0, 0);
}

// sub_1415f98a0  name: Sizing__mpSizer::InsertSizeNode  // src: GUESS (confidence: medium) (allocates 0x30-byte node, fills fields, inserts pointer into self+0x58 vector at index a2)
// Allocate 0x30-byte node, fill fields, insert pointer into vector at a1+0x58 at index a2.
char* Sizing__mpSizer::InsertSizeNode(unsigned int insertIndex /* src: GUESS (high) */, float posX /* src: GUESS (low) */, float posY /* src: GUESS (low) */, int keyA /* src: GUESS (low) */, int keyB /* src: GUESS (low) */, int keyC /* src: GUESS (low) */) {
    SKD_FN(1415f98a0);
    unsigned long long index = insertIndex;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1415f9ad0* node = (Struct_1415f9ad0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    char* nodeOrNull = (char*)node;  // src: GUESS (medium)
    if (node) {
        node->unk00 = 0;
        node->unk14 = 0;
        node->unk0C = keyA;
        node->unk08 = keyB;
        node->unk28 = this;
        node->unk10 = keyC;
        node->unk1C = posX;
        node->unk20 = posY;
        *(u64*)&node->unk14 = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
    } else {
        nodeOrNull = nullptr;
    }
    Struct_1415f9ad0* newNode = (Struct_1415f9ad0*)nodeOrNull;  // src: GUESS (medium)
    char* result = (char*)this->unk58;  // src: GUESS (medium)
    char* vecEnd = (char*)this->unk60;  // src: GUESS (medium)
    Struct_1415f98a0_insertPos* insertPos = (Struct_1415f98a0_insertPos*)(result + 8 * index);  // src: GUESS (medium)
    if ((char*)this->unk68 == vecEnd)
        return (char*)std_vector_T_Emplace_reallocate_34660((long long*)&this->unk58, (long long*)insertPos, (long long*)&newNode);
    if ((char*)insertPos == vecEnd) {
        *(char**)vecEnd = nodeOrNull;
        *(unsigned long long*)&this->unk60 += 8;
    } else {
        *(char**)vecEnd = *(char**)(vecEnd - 8);
        *(unsigned long long*)&this->unk60 += 8;
        result = (char*)crt_memmove((void**)&insertPos->unk08, (const void**)insertPos, vecEnd - (char*)insertPos - 8);
        insertPos->nodeOrNull = nodeOrNull;
    }
    return result;
}

// sub_1415f9ad0  name: Sizing__mpSizer::AddEntry  // src: GUESS (confidence: medium) (pool-allocates 0x30 record, fills fields from args, appends pointer to self's vector unk58/60/68)
// sub_1415f9ad0: lazy-init pool alloc of a 0x30 record, fill fields, append pointer to a1's vector (grow via sub_140134660 when full).
char* Sizing__mpSizer::AddEntry(float valueX /* src: GUESS (low) */, float valueY /* src: GUESS (low) */, int kindA /* src: GUESS (low) */, int slotA /* src: GUESS (low) */, int slotB /* src: GUESS (low) */) {
    SKD_FN(1415f9ad0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // 0x30-byte pool record; fields are written at fixed offsets below
    Struct_1415f9ad0* record = (Struct_1415f9ad0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    if (record) {
        record->unk08 = slotA;
        record->unk10 = slotB;
        record->unk00 = 0;
        record->unk28 = this;
        record->unk0C = kindA;
        record->unk1C = valueX;
        record->unk20 = valueY;
        *(long long*)&record->unk14 = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_1415f9ad0)
    } else {
        record = nullptr;
    }
    // unk60 is the vector end, unk68 the capacity; grow when they meet
    long long* end = (long long*)this->unk60;  // src: GUESS (medium)
    Struct_1415f9ad0* recordVal = record;  // src: GUESS (medium)
    if ((long long*)this->unk68 == end)
        return (char*)std_vector_T_Emplace_reallocate_34660((long long*)&this->unk58, end, (long long*)&recordVal);
    *end = (long long)record;
    *(long long*)&this->unk60 += 8;
    return (char*)record;  // src: GUESS (low)
}

// sub_1415f9ba0  name: Sizing__mpSizer::AddRecord  // src: GUESS (confidence: low) (allocates 0x30-byte record, fills it from args, appends pointer to self+0x60 list with growth)
// sub_1415f9ba0: allocate 0x30-byte record, initialise from args, append pointer to list at a1+0x60 (grow via sub_140134660 when full)
long long Sizing__mpSizer::AddRecord(char* src /* src: GUESS (low) */, int tag /* src: GUESS (low) */, int extraId /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1415f9ba0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1415f9ba0_record* record = (Struct_1415f9ba0_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    long long recordValue = (long long)record;  // src: GUESS (low)
    long long ret = (long long)record;  // src: GUESS (low)
    // record layout: +0 src ptr, +8 extraId, +0xC tag, +0x10 flags, +0x14 copy of src+0xC, +0x28 owner this
    if (record) {
        record->source = src;
        *(long long*)&record->unk14 = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
        (*(long long*)&record->unk1C) = 0;
        ret = flags;
        record->flags = flags;
        record->owner = this;
        record->recordTag = tag;
        record->extraId = extraId;
        _mm_storeu_ps(&record->unk14, _mm_loadu_ps((const float*)(src + 0xc)));
    } else {
        record = 0;
    }
    long long* listEnd = (long long*)this->unk60;  // src: GUESS (medium)
    recordValue = (long long)record;
    if ((long long*)this->unk68 == listEnd)
        return (long long)std_vector_T_Emplace_reallocate_34660((long long*)&this->unk58, listEnd, &recordValue);
    *listEnd = (long long)record;
    *(long long*)&this->unk60 += 8;
    return ret;  // src: GUESS (low)
}

// sub_1415f9c70  name: Sizing::Sizing  // src: GUESS (confidence: medium) (constructor shape: calls base init with parent and rect, sets vtable, zeroes inline string buffer wi)
Sizing__mpSizer* Sizing__mpSizer::Sizing(void* parent /* src: GUESS (medium) */, unsigned arg3 /* src: GUESS (low) */, void* rect__p) {
    SKD_FN(1415f9c70);
    const __m128* rect /* src: GUESS (medium) */ = (const __m128*)rect__p;
    __m128 rectCopy = _mm_loadu_ps((const float*)rect);  // src: GUESS (medium) copy of rect passed by pointer
    this->Construct(parent, arg3, (const float*)&rectCopy);
    // vtable pointer, then reset the inline string-like buffer (capacity 0xF)
    (*(void**)this) = Sizing_mpSizer_vftable;
    this->unk58 = nullptr;
    this->unk60 = nullptr;
    this->unk68 = nullptr;
    this->unk50 = 0xF;
    return this;
}

// sub_1415f9340  name: Sizing__mpSizer::FindEntryByKey  // src: GUESS (confidence: low) (linear scan of a pointer range at this+0x58/0x60, matching each element's first qword to the key)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415f9340: find element in pointer range [this+0x58, this+0x60) whose first qword matches key
void** Sizing__mpSizer::FindEntryByKey(void* a2__p) {
    SKD_FN(1415f9340);
    Opaque_1415f9340_a2* key = (Opaque_1415f9340_a2*)a2__p;
    void*** begin = (void***)this->unk58;
    void*** end = (void***)this->unk60;
    size_t count = end - begin;
    for (size_t i = 0; i < count; ++i) {
        if (*begin[i] == key)
            return begin[i];
    }
    return nullptr;
}

// sub_1415f9380  name: Sizing__mpSizer::PointerVector_GetAt  // src: GUESS (confidence: medium) (bounds-checks index against last-first at +0x58/+0x60, returns first[index] or null)
// Bounds-checked element accessor on the pointer span at +0x58..+0x60.
void* Sizing__mpSizer::PointerVector_GetAt(unsigned int index) {
    SKD_FN(1415f9380);
    void** first = (void**)this->unk58;
    void** last = (void**)this->unk60;
    if (index >= (uint64_t)(last - first))
        return 0;
    return first[index];
}
