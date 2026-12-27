// BSPathingLOSGridCell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingLOSGridCell.h
#include "types/BSPathingStreamRead.h"
#include "types/BSNavmeshInfoMap.h"
#include "types/BSPathingStreamWrite.h"
#include "types/BSPathingLOSGridCell.h"
#include <windows.h>
#include "types/Struct_1412014f0.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "types/Struct_141201910.h"
#include "global_names.h"  // global names
extern "C" bool BSTArray_char_BSTArrayHeapAllocator_SetSize(void* p, unsigned int n);  // 141202ad0
extern "C" void* DAT_1431ecc58;
extern "C" char DAT_141ac1e08[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct BSNavmesh;
namespace {
// Struct_141201cd0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201cd0_key {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141201cd0_key) == 0x8, "Struct_141201cd0_key layout");
}
namespace {
// Struct_141201cd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201cd0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    void* navMeshInfo;                  // 28  // src: FO4_PDB (confidence: medium) (BSPathingLOSGridCell::pNavMeshInfo)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141201cd0_self) == 0x38, "Struct_141201cd0_self layout");
}
extern "C" long long sub_141203070(void* p, unsigned int id);
extern "C" bool BSNavmeshInfo_GetNavMesh(void* self, void* out);
extern "C" void* BSNavmesh_GetTrianglesForGridCell(BSNavmesh* self, unsigned int idx);
// 1411e70c0
namespace {
struct TmpRef {
    char* p;
    TmpRef() : p(0) {}
    ~TmpRef() {
        if (p) {
            // release the temp ref: drop refcount at +8, destroy on last release
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                (*(void (**)(char*))(*(char**)p))(p);
        }
    }
};
}
namespace {
// Struct_141201e10_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201e10_source {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141201e10_source) == 0x8, "Struct_141201e10_source layout");
}
namespace {
// Struct_141201e10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201e10_self {
    unsigned char _pad_0[0x8];
    bool allSeen;  // 08  // src: FO4_PDB (confidence: high) (BSPathingLOSGridCell::bAllSeen)
    unsigned char _pad_9[0x7];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    void* navMeshInfo;                  // 28  // src: FO4_PDB (confidence: medium) (BSPathingLOSGridCell::pNavMeshInfo)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141201e10_self) == 0x38, "Struct_141201e10_self layout");
}
// 140ce0ed0
namespace {
struct RefObj {
    void (**vtbl)(RefObj*);
    volatile long refCount;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        RefObj* o = (RefObj*)p;
        if (o && _InterlockedExchangeAdd(&o->refCount, -1) == 1)
            o->vtbl[0](o);
    }
};

struct TableEntry {
    uint16_t* indices;
    uint64_t pad08;
    uint32_t count;
};
}
namespace {
// Struct_141201f60_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201f60_ref {
    unsigned char _pad_0[0x28];
    short unk28;  // 28
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_141201f60_ref) == 0x30, "Struct_141201f60_ref layout");
}
namespace {
// Struct_141201f60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201f60_self {
    unsigned char _pad_0[0x8];
    char allSeen;  // 08  // src: FO4_PDB (confidence: medium) (BSPathingLOSGridCell::bAllSeen)
    unsigned char _pad_9[0x7];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    void* navMeshInfo;                  // 28  // src: FO4_PDB (confidence: medium) (BSPathingLOSGridCell::pNavMeshInfo)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141201f60_self) == 0x38, "Struct_141201f60_self layout");
}
// 1411e70c0
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                (*(void (**)(void*))(*(char**)p))(p);
        }
    }
};
}
namespace {
// Struct_141202030_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141202030_self {
    unsigned char _pad_0[0x8];
    unsigned char allSeen;  // 08  // src: FO4_PDB (confidence: high) (BSPathingLOSGridCell::bAllSeen)
    unsigned char _pad_9[0x7];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    void* navMeshInfo;                  // 28  // src: FO4_PDB (confidence: medium) (BSPathingLOSGridCell::pNavMeshInfo)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141202030_self) == 0x38, "Struct_141202030_self layout");
}
// 141202ad0
namespace {
struct RefObj_141202030 {
    void (**vtbl)(RefObj_141202030*);
    volatile long refCount;
};

struct RefGuard_141202030 {
    char* p;
    __forceinline RefGuard_141202030() : p(nullptr) {}
    __forceinline ~RefGuard_141202030() {
        RefObj_141202030* o = (RefObj_141202030*)p;
        if (o && _InterlockedExchangeAdd(&o->refCount, -1) == 1)
            o->vtbl[0](o);
    }
};

struct TableEntry_141202030 {
    uint16_t* indices;
    uint64_t pad08;
    uint32_t count;
};
}

// sub_141202150  name: BSPathingLOSGridCell::Read  // src: FO4_PDB (BSPathingLOSGridCell::Read, vtable sim 0.83)
// Virtual-dispatch init: queries via vtable, calls sub_141202ad0, loops vcalls, stores singleton result, tail-calls vfunc+0x20.
__int64 BSPathingLOSGridCell::Read(void** visitor /* src: GUESS (low) */) {
    SKD_FN(141202150);
    unsigned int count;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (high)
    __int64 result;  // src: GUESS (medium)
    ((BSPathingStreamRead*)visitor)->DoRead_A((void*)&this->allSeen);
    ((BSPathingStreamRead*)visitor)->DoRead_4((void*)&count);
    BSTArray_char_BSTArrayHeapAllocator_SetSize(&this->seenTriangleList, count);
    result = 0;
    for (i = 0; i < count; ++i)
        (*(void (**)(void*, __int64))(*(char**)visitor + 0x48))(visitor, *(__int64*)&this->seenTriangleList + i);
    count = 0;
    ((BSPathingStreamRead*)visitor)->DoReadNumericID_C((uint32_t*)&count);
    if (count)
        result = (long long)((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(count);  // retail 0x14120218b: edx = count (tested non-zero)
    *(__int64*)&this->navMeshInfo = result;
    return ((long long (*)(void*, void*))(*(const BSPathingStreamRead_vtbl**)visitor)->DoRead_4)(visitor, &this->navMeshGridCellIndex);
}

// sub_141202210  name: BSPathingLOSGridCell::Write  // src: FO4_PDB (BSPathingLOSGridCell::Write, vtable sim 1.00)
// Serializes a1's fields through writer vtable a2: byte, dword count, byte array, optional dword, and a tail-called dword write.
__int64 BSPathingLOSGridCell::Write(BSPathingStreamWrite* writer /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(141202210);
    ((void (*)(void*, unsigned int))(*(const BSPathingStreamWrite_vtbl**)writer)->DoWrite_A)(writer, this->allSeen);  // class: GUESS (confidence: medium) (read, not recorded)
    uint32_t count = this->seenTriangleList.size;  // src: GUESS (low)
    writer->DoWrite_4(count);
    unsigned int optionalValue = 0;  // src: GUESS (low)
    if (count) {
        size_t index = 0;  // src: GUESS (low)
        // Write the byte array element by element, one slot per count.
        do {
            (*(void (**)(void*, unsigned int))(*(char**)writer + 0x48))(writer, *(unsigned char*)((char*)(*(void**)&this->seenTriangleList) + index++));
            --count;
        } while (count);
    }
    uint32_t* optional = (uint32_t*)this->navMeshInfo;  // src: GUESS (medium)
    if (optional)
        optionalValue = *optional;
    (*(void (**)(void*, unsigned int))(*(char**)writer + 0x58))(writer, optionalValue);
    return writer->DoWrite_4(this->navMeshGridCellIndex);
}

// sub_141202610  name: BSPathingLOSGridCell::~BSPathingLOSGridCell  // src: FO4_PDB (order: between 141202580 and 141202720; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 63, here 81)
// sub_141202610: BSPathingLOSGridCell cleanup — set vtable, release member at +0x10 if set, zero dword at +0x20, call cleanups.
void BSPathingLOSGridCell::Destruct() {
    SKD_FN(141202610);
    try {
        *((void**)this) = BSPathingLOSGridCell_vftable;
        if (((void**)this)[2]) {
            BSTArrayHeapAllocator_Deallocate(&((void**)this)[2]);
            *(unsigned*)&((void**)this)[4] = 0;  // clears the dword at +0x20
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}

// sub_141202720  name: BSPathingLOSGridCell::`scalar deleting destructor'  // src: FO4_PDB (BSPathingLOSGridCell::`scalar deleting destructor', vtable sim 0.61)
// BSPathingLOSGridCell deleting dtor body (sub_141202720), size 0x38 free on flag bit 0
BSPathingLOSGridCell* BSPathingLOSGridCell::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(141202720);
    try {
        // reset vtable to the base class before tearing down members
        (*(void**)this) = BSPathingLOSGridCell_vftable;
        if (*(void**)&this->seenTriangleList != 0) {
            BSTArrayHeapAllocator_Deallocate(&this->seenTriangleList);
            this->seenTriangleList.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        // bit 0 of the flags means the caller wants the storage freed
        if ((freeFlags & 1) != 0)
            operator_delete_sized(this, 0x38);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_141201cd0  name: BSPathingLOSGridCell::SetLOSMapFromSeenTriangles  // src: FO4_PDB (?SetLOSMapFromSeenTriangles@BSPathingLOSGridCell@@QEAA_NAEAV?$BSTSmartPointer@VBSPathingLOSMap@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 7.7)
// sub_141201cd0: resolve table entry, fill/clear per-index bytes, release temp ref via RAII guard
long long BSPathingLOSGridCell::SetLOSMapFromSeenTriangles(void* key__p) {
    SKD_FN(141201cd0);
    Struct_141201cd0_self* self /* src: GUESS (medium) */ = (Struct_141201cd0_self*)this;
    Struct_141201cd0_key* key /* src: GUESS (low) */ = (Struct_141201cd0_key*)key__p;
    long long entry = sub_141203070(key->unk00, *(unsigned int*)(self->navMeshInfo));  // src: GUESS (medium)
    if (!entry)
        return entry;  // src: GUESS (low)
    {
        TmpRef t;  // src: GUESS (low) RAII holder for the temp ref
        unsigned char ok;  // src: GUESS (medium) return flag
        long long base = entry;  // src: GUESS (medium) base address for byte writes
        unsigned int i = 0;  // src: GUESS (high) loop index over index table
        Struct_1412014f0* slot;  // src: GUESS (medium)
        Struct_1412014f0* slotCopy;  // src: GUESS (low)
        unsigned int count;  // src: GUESS (medium)
        unsigned int n;  // src: GUESS (medium)
        s64 remain;  // src: GUESS (medium)
        if (!BSNavmeshInfo_GetNavMesh(self->navMeshInfo, &t.p)) {
            ok = 0;
            goto L21;
        }
        slot = (Struct_1412014f0*)BSNavmesh_GetTrianglesForGridCell((BSNavmesh*)t.p, self->unk30);
        slotCopy = slot;
        if (!slot) {
            ok = 0;
            goto L21;
        }
        count = self->unk20;
        if (count) {
            n = slot->unk10;
            if (count < n)
                n = self->unk20;
            if (n) {
                remain = n;
                // copy source bytes into the destination indices
                do {
                    *(char*)((unsigned long long)*(unsigned short*)((char*)slotCopy->unk00 + 2 * i) + base) =
                        *(char*)(i + (char*)self->unk10);
                    ++i;
                    --remain;
                } while (remain);
                ok = 1;
                goto L21;
            }
            goto L19;
        }
        if (!self->unk08) {
            // clear marker bytes equal to 0x7F
            if (slot->unk10) {
                do {
                    long long idx = *(unsigned short*)((char*)slot->unk00 + 2 * (unsigned int)i);  // src: GUESS (low) mapped byte offset
                    if (*(char*)(idx + base) == 0x7F)
                        *(char*)(idx + base) = 0;
                    i = i + 1;
                } while (i < slot->unk10);
            }
            goto L19;
        }
        if (!slot->unk10)
            goto L19;
        // set every mapped index to 3
        do {
            *(char*)((unsigned long long)*(unsigned short*)((char*)slot->unk00 + 2 * (unsigned int)i) + base) = 3;
            i = i + 1;
        } while (i < slot->unk10);
        ok = 1;
        goto L21;
    L19:
        ok = 1;
    L21:
        return ok;
    }
}

// sub_141201e10  name: BSPathingLOSGridCell::SetSeenTrianglesFromLOSMap  // src: FO4_PDB (order: between 141201c10 and 141202150; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 287, here 316)
// sub_141201e10: populate index mapping array from table entry
bool BSPathingLOSGridCell::SetSeenTrianglesFromLOSMap(void* source__p) {
    SKD_FN(141201e10);
    Struct_141201e10_self* self /* src: GUESS (medium) */ = (Struct_141201e10_self*)this;
    Struct_141201e10_source* source /* src: GUESS (low) */ = (Struct_141201e10_source*)source__p;
    long long indexBase = sub_141203070(source->unk00, *(unsigned int*)self->navMeshInfo);  // src: GUESS (medium)
    if (!indexBase)
        return false;

    RefGuard guard;  // src: GUESS (medium)
    bool ok;  // src: GUESS (medium)
    if (BSNavmeshInfo_GetNavMesh(self->navMeshInfo, &guard.p)) {
        TableEntry* entry = (TableEntry*)BSNavmesh_GetTrianglesForGridCell((BSNavmesh*)guard.p, self->unk30);  // src: GUESS (medium)
        if (entry) {
            if (self->unk10)
                self->unk20 = 0;
            BSTArray_char_BSTArrayHeapAllocator_SetSize(&self->unk10, entry->count);
            self->allSeen = true;
            unsigned int i = 0;  // src: GUESS (low)
            bool allValid = true;  // src: GUESS (medium)
            if (entry->count != 0) {
                do {
                    uint16_t idx = entry->indices[i];  // src: GUESS (low)
                    uint8_t val = *(uint8_t*)(indexBase + idx);  // src: GUESS (low)
                    ((uint8_t*)self->unk10)[i] = val;
                    uint8_t c = ((uint8_t*)self->unk10)[i];  // src: GUESS (low)
                    if ((uint8_t)(c - 1) > 0x7Du) {
                        self->allSeen = false;
                        allValid = false;
                    } else {
                        allValid = self->allSeen;
                    }
                    ++i;
                } while (i < entry->count);
            }
            if (allValid && self->unk10) {
                BSTArrayHeapAllocator_Deallocate(&self->unk10);
                self->unk20 = 0;
            }
            ok = true;
        } else {
            ok = false;
        }
    } else {
        ok = false;
    }
    return ok;  // src: GUESS (low)
}

// sub_141201f60  name: BSPathingLOSGridCell::IsLocationSeen  // src: FO4_PDB (order: between 141201c10 and 141202150; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 175, here 194)
// sub_141201f60: flag check, 16-bit key search in a handle-owned table selected by a1+0x28, returns table byte>0.
char BSPathingLOSGridCell::IsLocationSeen(void* ref__p) {
    SKD_FN(141201f60);
    Struct_141201f60_self* self /* src: GUESS (high) */ = (Struct_141201f60_self*)this;
    Struct_141201f60_ref* ref /* src: GUESS (medium) */ = (Struct_141201f60_ref*)ref__p;
    if (self->allSeen)
        return 1;
    unsigned int idx = 0;  // src: GUESS (medium)
    bool result = false;  // src: GUESS (medium)
    RelGuard guard;  // src: GUESS (medium)
    guard.p = 0;
    if (BSNavmeshInfo_GetNavMesh(self->navMeshInfo, &guard.p)) {
        Struct_1412014f0* table = (Struct_1412014f0*)BSNavmesh_GetTrianglesForGridCell((BSNavmesh*)guard.p, self->unk30);  // src: GUESS (medium)
        unsigned int count = table->unk10;  // src: GUESS (medium)
        if (count == self->unk20 && count) {
            char* keys = (char*)table->unk00;  // src: GUESS (medium)
            short key = ref->unk28;  // src: GUESS (medium)
            // linear search of 16-bit keys; idx ends up as the matching slot
            while (*(short*)(keys + 2 * idx) != key) {
                if (++idx >= count)
                    goto done;
            }
            result = *(signed char*)(idx + (char*)self->unk10) > 0;
        }
    }
done:
    return result;
}

// sub_141202030  name: BSPathingLOSGridCell::SetLocationSeen  // src: FO4_PDB (order: between 141201f60 and 141202150; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 290, here 281)
// sub_141202030: update state byte for matching index in table entry
bool BSPathingLOSGridCell::SetLocationSeen(Struct_141201910* query /* src: GUESS (medium) */, bool value /* src: GUESS (medium) */) {
    SKD_FN(141202030);
    Struct_141202030_self* self /* src: GUESS (medium) */ = (Struct_141202030_self*)this;
    unsigned int i = 0;  // src: GUESS (medium) loop index over table entries
    RefGuard_141202030 guard;  // src: GUESS (medium) releases the ref-counted object on scope exit
    bool res;  // src: GUESS (medium) return value
    if (BSNavmeshInfo_GetNavMesh(self->navMeshInfo, &guard.p)) {
        TableEntry_141202030* entry = (TableEntry_141202030*)BSNavmesh_GetTrianglesForGridCell((BSNavmesh*)guard.p, self->unk30);  // src: GUESS (medium) table entry for this index set
        if (self->allSeen) {
            if (value) {
                res = true;
            } else {
                self->allSeen = 0;
                BSTArray_char_BSTArrayHeapAllocator_SetSize(&self->unk10, entry->count);
                if (entry->count != 0) {
                    do {
                        uint16_t k = entry->indices[i];  // src: GUESS (medium) key of entry i
                        uint8_t* dst = (uint8_t*)self->unk10;  // src: GUESS (medium) per-index state array
                        if (k == query->triangle)
                            dst[i] = 0xFF;
                        else
                            dst[i] = 1;
                        ++i;
                    } while (i < entry->count);
                }
                res = true;
            }
        } else {
            unsigned int n = entry->count;  // src: GUESS (medium) entry count
            if (n == self->unk20 && n != 0) {
                uint16_t* idx = entry->indices;  // src: GUESS (medium) index key array
                uint16_t target = query->triangle;  // src: GUESS (medium) query key
                while (idx[i] != target) {
                    if (++i >= n) {
                        res = false;
                        goto done;
                    }
                }
                (((uint8_t*)self->unk10))[i] = (uint8_t)value * 2 - 1;
                res = true;
            } else {
                res = false;
            }
        }
    } else {
        res = false;
    }
done:
    return res;
}
