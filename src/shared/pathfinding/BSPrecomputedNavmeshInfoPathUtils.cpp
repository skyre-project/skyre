// BSPrecomputedNavmeshInfoPathUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPrecomputedNavmeshInfoPathUtils.h
#include "types/BSPrecomputedNavmeshInfoPathUtils.h"
#include "polymorphic_object.h"
#include "placeholder_slots.h"
#include "types/BSScrapNavmeshInfoPath.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_p_10: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_p_p_10 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_ResHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ResHold_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_addRef_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_addRef_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1411f1030_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411f1030_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411f12b0_payload: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411f12b0_payload {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1411f1030_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f1030_elem {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f1030_elem) == 0xC, "Struct_1411f1030_elem layout");
}
namespace {
// Struct_1411f1030_dstSecond: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f1030_dstSecond {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f1030_dstSecond) == 0x20, "Struct_1411f1030_dstSecond layout");
}
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned int cap, unsigned int n, int elemSize);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
namespace {
struct Functor {
    void* vt;
    void* arr;
};
struct ObjHold {
    char* p;
    ObjHold(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_p_10*)p)->unk08[0]);
    }
    ~ObjHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_p_p_10*)p)->unk08[0], -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct ResHold {
    char* p;
    ResHold() : p(0) {}
    ~ResHold() {
        if (p && !_InterlockedDecrement((volatile long*)&((Struct_ResHold_p*)p)->unk08[0])) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
namespace {
// Struct_1411f12b0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f12b0_src {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0xC];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1411f12b0_src) == 0x30, "Struct_1411f12b0_src layout");
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* BSScrapNavmeshInfoPath_ctor(void* self);  // 1411b8d60
extern "C" bool BSPrecomputedNavmeshInfoPathUtils_ReversePath(void* a1, void* a2);  // 1411f1030
extern "C" void BSScrapNavmeshInfoPath_dtor(void* self);  // 14036d610
namespace {
// reserve one slot in the scrap array at `arr` with a stack allocator functor {vtbl, arr}
inline unsigned reserve(char* arrArg /* src: GUESS (medium) */) {
    BSScrapNavmeshInfoPath* arr = (BSScrapNavmeshInfoPath*)arrArg;
    void* f[2];
    f[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f[1] = arr;
    unsigned slot = BSTArrayBase_AddUninitialized(&arr->navmeshInfoCount, f, arr->navmeshInfoCapacity, 8);  // src: GUESS (low)
    f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    return slot;  // src: GUESS (low)
}
}
namespace {
// Struct_1411f1580_listB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f1580_listB {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f1580_listB) == 0x14, "Struct_1411f1580_listB layout");
}
namespace {
// Struct_1411f1580_scrap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f1580_scrap {
    unsigned char _pad_0[0x8];
    char* navmeshInfos;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int navmeshInfoCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    char* infoHolders;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f1580_scrap) == 0x30, "Struct_1411f1580_scrap layout");
}
// Opaque_1411f1580_last: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f1580_last;
typedef unsigned long long u64;
struct IAllocatorFunctor;
namespace {
struct Functor_1411f1580 {
    void* vt;
    void* owner;
};

// reserve one 8-byte slot in the scrap array block at 'blk' (data +8, cap +0x10, size +0x18); returns index or -1
inline unsigned slot(char* blk) {
    Functor_1411f1580 f;
    f.vt = vtbl_1417efb40;
    f.owner = blk;
    return BSTArrayBase_AddUninitialized(&((BSScrapNavmeshInfoPath*)blk)->navmeshInfoCount, &f, ((BSScrapNavmeshInfoPath*)blk)->navmeshInfoCapacity, 8);
}
inline void addRef(u64 p) {
    if (p)
        _InterlockedIncrement((volatile long*)&((Struct_addRef_a0*)p)->unk08[0]);
}
}

// sub_1411f1030  name: BSPrecomputedNavmeshInfoPathUtils::ReversePath  // src: LE_MAP (?ReversePath@BSPrecomputedNavmeshInfoPathUtils@@YA_NABUBSScrapNavmeshInfoPath@@AAU2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411f1030 -- deep-copies two scrap arrays from `a1` into `a2`: first clears a2 (size 0, releasing each
// ref-counted element of the second array), then reserves and copies the raw pointer array (a1+8, count at
// +0x18) back-to-front into a2's first array (sub_140ce0c10 reserve, sub_140ce0a20 grow-to-index), and finally
// clones each object of a1's second array (+0x28, count +0x38) through its vfunc 0x78 into a2's second array
// (+0x20..). Stops and returns false at the first element whose clone fails; true otherwise.
// static
bool BSPrecomputedNavmeshInfoPathUtils::ReversePath(BSScrapNavmeshInfoPath* self /* src: GUESS (medium) */, BSScrapNavmeshInfoPath* dstObj /* src: GUESS (medium) */) {
    SKD_FN(1411f1030);
    bool ok = true;  // src: GUESS (medium) -- result flag, false after a failed clone
    if (dstObj->navmeshInfos) dstObj->navmeshInfoCount = 0;
    Struct_1411f1030_dstSecond* dstSecond = (Struct_1411f1030_dstSecond*)&dstObj->portalArray;  // src: GUESS (medium) -- second array base in dst
    char** elems = (char**)dstObj->portals;  // src: GUESS (medium) -- second array elements
    if (elems) {
        unsigned n = dstObj->portalCount;  // src: GUESS (medium) -- dst second array count
        if (n) {
            u64 left = n;  // src: GUESS (medium) -- elements left to release
            do {
                Struct_1411f1030_elem* elem = (Struct_1411f1030_elem*)*elems;  // src: GUESS (medium) -- element being released
                if (elem && _InterlockedExchangeAdd((volatile long*)&elem->refCount, -1) == 1) ((PolymorphicObject*)elem)->DeletingDtor(1);
                ++elems;
                --left;
            } while (left);
        }
        dstObj->portalCount = 0;
    }
    Functor firstFunctor;  // src: GUESS (medium) -- functor for first array reserve
    firstFunctor.vt = vtbl_1417efb40;
    firstFunctor.arr = dstObj;
    BSTArrayBase_SetAllocSize(&dstObj->navmeshInfoCount, &firstFunctor, dstObj->navmeshInfoCapacity, self->navmeshInfoCount, 8);
    unsigned idx = self->navmeshInfoCount - 1;  // src: GUESS (medium) -- back-to-front index
    if (idx != 0xFFFFFFFFu) {
        do {
            char* srcPtrs = (char*)self->navmeshInfos;  // src: GUESS (medium) -- raw pointer array of source
            Functor f;  // src: GUESS (medium) -- functor for slot grow
            f.vt = vtbl_1417efb40;
            f.arr = dstObj;
            unsigned slot = BSTArrayBase_AddUninitialized(&dstObj->navmeshInfoCount, &f, dstObj->navmeshInfoCapacity, 8);  // src: GUESS (medium) -- destination slot
            f.vt = vtbl_1417e1408;
            if (slot != 0xFFFFFFFFu) ((unsigned long long*)dstObj->navmeshInfos)[slot] = ((unsigned long long*)srcPtrs)[idx];
            --idx;
        } while (idx != 0xFFFFFFFFu);
        ok = true;
        dstSecond = (Struct_1411f1030_dstSecond*)&dstObj->portalArray;
    }
    Functor secondFunctor;  // src: GUESS (medium) -- functor for second array reserve
    secondFunctor.vt = vtbl_1417efb40;
    secondFunctor.arr = dstSecond;
    BSTArrayBase_SetAllocSize(&dstSecond->count, &secondFunctor, dstSecond->capacity, self->portalCount, 8);
    unsigned srcCount = self->portalCount;  // src: GUESS (medium) -- object count of source second array
    unsigned i = srcCount - 1;  // src: GUESS (medium) -- back-to-front index
    if (srcCount) {
        for (;;) {
            if (!ok) return ok;
            ObjHold obj(((char**)self->portals)[i]);  // src: GUESS (medium) -- source object, ref-held
            ResHold res;  // src: GUESS (medium) -- clone result, ref-held
            if (obj.p) {
                ((void(__fastcall*)(void*, char**))(*(const NavmeshInfoHolder_vtbl**)obj.p)->GetInfo)(obj.p, &res.p);  // class: GUESS (confidence: low) (placeholder: class not known)
                ok = res.p != 0;
            }
            Functor f;  // src: GUESS (medium) -- functor for slot grow
            f.vt = vtbl_1417efb40;
            f.arr = dstSecond;
            unsigned slot2 = BSTArrayBase_AddUninitialized(&dstSecond->count, &f, dstSecond->capacity, 8);  // src: GUESS (medium) -- destination slot
            f.vt = vtbl_1417e1408;
            if (slot2 != 0xFFFFFFFFu) {
                ((char**)dstSecond->entries)[slot2] = res.p;
                if (res.p) _InterlockedIncrement((volatile long*)&((Struct_1411f1030_p*)res.p)->refCount[0]);
            }
            if (--i == 0xFFFFFFFFu) return ok;
        }
    }
    return ok;
}

namespace {
// Struct_1411f12b0_pathNodes_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1411f12b0_pathNodes_a {
    unsigned long long navmeshInfos[1];  // 00  src: GUESS (medium)
};
}

// sub_1411f12b0  name: BSPrecomputedNavmeshInfoPathUtils::MergePaths  // src: FO4_PDB (?MergePaths@BSPrecomputedNavmeshInfoPathUtils@@YA_NAEBUBSScrapNavmeshInfoPath@@0AEAU2@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 9.0)
// sub_1411f12b0: build a path object from a2 (sub_1411b8d60 / sub_1411f1030), skip the part shared with the tail of
// a1's two parallel arrays, and append the remaining nodes (and ref-counted payloads) to a3's two scrap arrays.
// Scrap array layout: {allocator +0, data +8, capacity +0x10, size +0x18}; a3 holds two, at +0 and +0x20.
// static
bool BSPrecomputedNavmeshInfoPathUtils::MergePaths(BSScrapNavmeshInfoPath* src /* src: GUESS (low) */, BSScrapNavmeshInfoPath* pathSrc /* src: GUESS (low) */, BSScrapNavmeshInfoPath* out /* src: GUESS (low) */) {
    SKD_FN(1411f12b0);
    BSScrapNavmeshInfoPath path;  // src: GUESS (medium) built path object, passed to sub_1411f1030 [retyped path -> BSScrapNavmeshInfoPath: GUESS (confidence: low), read off the code]
    BSScrapNavmeshInfoPath_ctor(&path);
    bool built = BSPrecomputedNavmeshInfoPathUtils_ReversePath(pathSrc, &path);  // src: GUESS (medium) return value is the success flag
    if (built) {
        unsigned srcCount = src->navmeshInfoCount;  // src: GUESS (medium) remaining count in src
        unsigned long long byteOff = 0;  // src: GUESS (medium) byte offset into the src arrays
        unsigned matchCount = 0;  // src: GUESS (medium) length of the shared prefix
        unsigned pathCount = path.navmeshInfoCount;  // src: GUESS (medium) node count of path
        unsigned pathCountSaved = pathCount;  // src: GUESS (low) kept for later reads
        char* pathNodes = (char*)path.navmeshInfos;  // src: GUESS (medium) node array of path
        for (; matchCount < pathCount; --srcCount) {
            if (!srcCount)
                break;
            if (((long long*)pathNodes)[matchCount] != (((long long*)src->navmeshInfos))[srcCount - 1])
                break;
            ++matchCount;
        }
        unsigned lastShared = matchCount - 1;  // src: GUESS (medium) index of the last shared node
        if (srcCount) {
            u64 remaining = srcCount;  // src: GUESS (medium) src nodes left to append
            do {
                char* srcNodes = (char*)src->navmeshInfos;  // src: GUESS (medium) src node array
                unsigned slot = reserve((char*)out);  // src: GUESS (medium) slot index in out's node array
                if (slot != 0xFFFFFFFFu)
                    ((unsigned long long*)out->navmeshInfos)[slot] = *(unsigned long long*)(byteOff + srcNodes);
                char* srcPayloads = (char*)src->portals;  // src: GUESS (medium) src payload array
                slot = reserve((char*)&out->portalArray);
                if (slot != 0xFFFFFFFFu) {
                    ((unsigned long long*)out->portals)[slot] = *(unsigned long long*)(srcPayloads + byteOff);
                    char* payload = *(char**)(srcPayloads + byteOff);  // src: GUESS (medium) ref-counted payload
                    if (payload)
                        _InterlockedIncrement((volatile long*)&((Struct_1411f12b0_payload*)payload)->refCount[0]);
                }
                byteOff += 8;
                --remaining;
            } while (remaining);
            pathNodes = (char*)path.navmeshInfos;
            pathCount = pathCountSaved;
        }
        unsigned lastIdx = pathCount - 1;  // src: GUESS (medium) index of the last path node
        if (lastShared < lastIdx) {
            unsigned long long tailOff = 8ull * lastShared;  // src: GUESS (medium) byte offset of the unshared tail
            u64 tailRemain = lastIdx - lastShared;  // src: GUESS (medium) tail nodes left to append
            do {
                unsigned slot = reserve((char*)out);  // src: GUESS (low)
                if (slot != 0xFFFFFFFFu)
                    ((unsigned long long*)out->navmeshInfos)[slot] = *(unsigned long long*)(pathNodes + tailOff);
                char* pathPayloads = (char*)path.portals;  // src: GUESS (medium) path payload array
                slot = reserve((char*)&out->portalArray);
                if (slot != 0xFFFFFFFFu) {
                    ((unsigned long long*)out->portals)[slot] = *(unsigned long long*)(pathPayloads + tailOff);
                    char* payload = *(char**)(pathPayloads + tailOff);  // src: GUESS (medium) ref-counted payload
                    if (payload)
                        _InterlockedIncrement((volatile long*)&((Struct_1411f12b0_payload*)payload)->refCount[0]);
                }
                tailOff += 8;
                --tailRemain;
                pathNodes = (char*)path.navmeshInfos;
            } while (tailRemain);
            lastIdx = pathCountSaved - 1;
        }
        unsigned slot = reserve((char*)out);  // src: GUESS (low)
        if (slot != 0xFFFFFFFFu)
            ((unsigned long long*)out->navmeshInfos)[slot] = ((Struct_1411f12b0_pathNodes_a*)pathNodes)->navmeshInfos[lastIdx];
    }
    BSScrapNavmeshInfoPath_dtor(&path);
    return built;  // src: GUESS (low)
}

// sub_1411f1580  name: BSPrecomputedNavmeshInfoPathUtils::MergePaths  // src: LE_MAP (?MergePaths@BSPrecomputedNavmeshInfoPathUtils@@YA_NABUBSScrapNavmeshInfoPath@@ABV?$BSTArray@PBVBSNavmeshInfo@@VBSTArrayHeapAllocator@@@@0AAU2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f1580: merge two path-node lists.  Builds a temporary pair of scrap arrays via sub_1411b8d60 / sub_1411f1030,
// finds the common suffix of a1's list with the start of a2's list and the common prefix of a2's list with the
// temporary list, then appends the non-overlapping parts (pointer array at +8, ref-counted array at +0x28) to the
// output object a4.  Returns the sub_1411f1030 result.
// static
bool BSPrecomputedNavmeshInfoPathUtils::MergePaths_1411f1580(BSScrapNavmeshInfoPath* listA /* src: GUESS (low) */, u64* listB /* src: GUESS (low) */, BSScrapNavmeshInfoPath* srcList /* src: GUESS (low) */, BSScrapNavmeshInfoPath* out /* src: GUESS (low) */) {
    SKD_FN(1411f1580);
    alignas(8) char scrap[0x40];  // src: GUESS (medium)
    BSScrapNavmeshInfoPath_ctor(scrap);
    bool ok = BSPrecomputedNavmeshInfoPathUtils_ReversePath(srcList, scrap);
    if (ok) {
        u64 bPrefix = 0;  // src: GUESS (medium)
        unsigned bCount = ((Struct_1411f1580_listB*)listB)->count;  // src: GUESS (medium)
        unsigned bKeepEnd = bCount;  // src: GUESS (low)
        unsigned aTail = listA->navmeshInfoCount;  // src: GUESS (medium)
        u64 scrapIdx = 0;  // src: GUESS (medium)
        unsigned scrapCount = ((Struct_1411f1580_scrap*)scrap)->navmeshInfoCount;  // src: GUESS (medium)
        unsigned bEnd = bCount;  // src: GUESS (medium)
        if (bCount) {
            do {
                if (!aTail)
                    break;
                if (((u64*)*listB)[bPrefix] != ((u64*)listA->navmeshInfos)[aTail - 1])
                    break;
                bPrefix = (unsigned)(bPrefix + 1);
                --aTail;
            } while ((unsigned)bPrefix < bCount);
        }
        unsigned overlapStart = (unsigned)bPrefix - 1;  // src: GUESS (medium)
        if (bEnd > overlapStart) {
            unsigned bIdx;  // src: GUESS (medium)
            do {
                if ((unsigned)scrapIdx >= ((Struct_1411f1580_scrap*)scrap)->navmeshInfoCount)
                    break;
                bIdx = bEnd - 1;
                if (((u64*)*listB)[bIdx] != ((u64*)((Struct_1411f1580_scrap*)scrap)->navmeshInfos)[scrapIdx])
                    break;
                --bEnd;
                scrapIdx = (unsigned)(scrapIdx + 1);
            } while (bIdx > overlapStart);
            bKeepEnd = bEnd;
        }
        unsigned scrapEnd = (unsigned)scrapIdx - 1;  // src: GUESS (medium)
        unsigned scrapEndSaved = scrapEnd;  // src: GUESS (low)
        if (aTail) {
            u64 off = 0;  // src: GUESS (low)
            for (u64 left = aTail; left; --left, off += 8) {  // src: GUESS (low)
                u64* src1 = (u64*)listA->navmeshInfos;  // src: GUESS (low)
                unsigned s = slot((char*)out);  // src: GUESS (low)
                if (s != 0xFFFFFFFFu)
                    ((u64*)*(char**)&out->navmeshInfos)[s] = *(u64*)((char*)src1 + off);
                char* src2 = (char*)listA->portals;  // src: GUESS (low)
                s = slot((char*)out + offsetof(BSScrapNavmeshInfoPath, portalArray));
                if (s != 0xFFFFFFFFu) {
                    ((u64*)*(char**)&out->portals)[s] = *(u64*)(src2 + off);
                    addRef(*(u64*)(src2 + off));
                }
            }
            bEnd = bKeepEnd;
            scrapEnd = scrapEndSaved;
        }
        if (overlapStart < bEnd) {
            u64 off = 8ull * overlapStart;  // src: GUESS (low)
            for (u64 left = bEnd - overlapStart; left; --left, off += 8) {  // src: GUESS (low)
                char* src = (char*)*listB;  // src: GUESS (low)
                unsigned s = slot((char*)out);  // src: GUESS (low)
                if (s != 0xFFFFFFFFu)
                    ((u64*)*(char**)&out->navmeshInfos)[s] = *(u64*)(src + off);
                s = slot((char*)&out->portalArray);
                ((u64*)*(char**)&out->portals)[s] = 0;
            }
            scrapEnd = scrapEndSaved;
        }
        unsigned scrapLast = scrapCount - 1;  // src: GUESS (medium)
        if (scrapEnd < scrapLast) {
            u64 off = 8ull * scrapEnd;  // src: GUESS (low)
            for (u64 left = scrapLast - scrapEnd; left; --left, off += 8) {  // src: GUESS (low)
                char* src1 = ((Struct_1411f1580_scrap*)scrap)->navmeshInfos;  // src: GUESS (low)
                unsigned s = slot((char*)out);  // src: GUESS (low)
                if (s != 0xFFFFFFFFu)
                    ((u64*)*(char**)&out->navmeshInfos)[s] = *(u64*)(src1 + off);
                char* src2 = ((Struct_1411f1580_scrap*)scrap)->infoHolders;  // src: GUESS (low)
                s = slot((char*)out + offsetof(BSScrapNavmeshInfoPath, portalArray));
                if (s != 0xFFFFFFFFu) {
                    ((u64*)*(char**)&out->portals)[s] = *(u64*)(src2 + off);
                    addRef(*(u64*)(src2 + off));
                }
            }
            scrapLast = scrapCount - 1;
        }
        Opaque_1411f1580_last* last = (Opaque_1411f1580_last*)((Struct_1411f1580_scrap*)scrap)->navmeshInfos;  // src: GUESS (medium)
        unsigned s = slot((char*)out);  // src: GUESS (low)
        if (s != 0xFFFFFFFFu)
            ((u64*)*(char**)&out->navmeshInfos)[s] = ((u64*)last)[scrapLast];
    }
    BSScrapNavmeshInfoPath_dtor(scrap);
    return ok;
}
