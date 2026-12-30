// TESWorldSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWorldSpace.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with TESWorldSpace.cpp.
#include "types/Struct_140310ea0.h"
#include "types/TESDataHandler.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
#include "skd_ints.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include "mem_tag_rwlock_pair_guards.h"
#include <math.h>
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
// Struct_1403117f0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1403117f0_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
}
struct IAllocatorFunctor;
struct ScrapArray;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int TESDataHandler_GetSizeOfFormList(char* a, char* b);  // 1401ba9a0
extern "C" TESObjectCELL* TESWorldSpace_GetSkyCell(char* self);  // 140311640
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* s, unsigned v, unsigned z);  // 140639a80
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
namespace {
struct Fn {
    void* vt;
    void* arr;
};
}
namespace {
struct Rec {
    void* p;
    unsigned d;
    unsigned pad;
};
}
namespace {
struct HdrGuard {
    unsigned* h;
    ~HdrGuard() {
        *h = 0;
        BSTArrayBase_dtor_e0ca0(h);
    }
};
}
namespace {
// Struct_140312f10_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140312f10_listNode {
    unsigned char _pad_0[0x8];
    char* region;                        // 08  src: GUESS (medium)
    long long nextRaw;                    // 10  src: GUESS (low)
};
}
namespace {
// Struct_140312f10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140312f10_entry {
    unsigned char _pad_0[0x10];
    unsigned int flags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x14];
    void* subEntry;                        // 28  src: GUESS (low)
    void* worldSpace;                        // 30  src: GUESS (medium)
};
}
namespace {
// Struct_140312f10_subEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140312f10_subEntry {
    long long pointList;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
}
extern "C" void TESRegionPoint_ctor(void*, float, float);  // 140259200
extern "C" char TESRegionPointList_IsInsideRegion(long long, void*);  // 14025ad80

// sub_1403117f0  name: TESWorldSpace::SaveAllSkyCellIDs  // src: FO4_PDB (order: between 140311640 and 140311c40; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 484, here 475)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
void TESWorldSpace::SaveAllSkyCellIDs(BGSSaveGameBuffer* self) {
    SKD_FN(1403117f0);
    // one BSScrapArray (retail rsp+0x58): {heap, data}, cap at +0x10, size at +0x18
    struct {
        void* h[2];
        unsigned cap;
        unsigned pad;
        unsigned n[4];
    } arrObj;  // src: GUESS (medium) scrap array storage
    void*(&buf)[2] = arrObj.h;  // src: GUESS (medium) heap/data pair of the scrap array
    unsigned& cap = arrObj.cap;  // src: GUESS (medium) capacity field
    unsigned(&hdr)[4] = arrObj.n;  // src: GUESS (medium) header counters
    unsigned recCount = TESDataHandler_GetSizeOfFormList((char*)g_pTESDataHandler, (char*)0x47);  // src: GUESS (medium) count from lookup
    buf[0] = 0;
    buf[1] = 0;
    cap = 0;
    BSTArrayBase_ctor((char*)hdr);
    hdr[0] = 0;
    HdrGuard guard = {hdr};  // src: GUESS (medium) RAII reset of header on scope exit
    Fn firstFunc;
    firstFunc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    firstFunc.arr = buf;  // src: GUESS (medium) allocator functor for reserve
    char ok = BSTArrayBase_InitialReserve(hdr, (void***)&firstFunc, recCount, 0x10);  // src: GUESS (medium) success flag of resize
    firstFunc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (ok && recCount) {
        Struct_1403117f0_p* p = (Struct_1403117f0_p*)buf[1];  // src: GUESS (medium) write cursor into record storage
        unsigned long long c = recCount;  // src: GUESS (medium) remaining record count
        do {
            *(void**)p = 0;
            p->unk08 = 0;
            ++p;
        } while (--c);
        hdr[0] = recCount;
    }
    TESDataHandler* listObj = g_pTESDataHandler;  // src: GUESS (low) container with entry array at +0x6b8
    void** cursor = 0;  // src: GUESS (high) iterator over entry array
    if (listObj->formArrays[71].size) cursor = (void**)listObj->formArrays[71].data;
    for (;;) {
        unsigned long long cnt = (unsigned int)listObj->formArrays[71].size;  // src: GUESS (medium) entry count
        void** endPtr = cnt ? (void**)(listObj->formArrays[71].data) + cnt : 0;  // src: GUESS (high) end of entry array
        if (cursor == endPtr) break;
        Struct_140310ea0* entry = (Struct_140310ea0*)*cursor;  // src: GUESS (medium) entry object from list
        TESObjectCELL* skyCell = TESWorldSpace_GetSkyCell((char*)entry);  // src: GUESS (medium) cell returned for entry
        if (skyCell && (entry->parentUseFlags & 0x40) == 0) {
            Rec rec;  // src: GUESS (medium) (obj, formID) record being emitted
            rec.p = entry;
            rec.d = skyCell->formID;
            Fn secondFunc;
            secondFunc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            secondFunc.arr = buf;  // src: GUESS (medium) allocator functor for slot reservation
            unsigned idx = BSTArrayBase_AddUninitialized(hdr, (IAllocatorFunctor*)&secondFunc, cap, 0x10);  // src: GUESS (medium) reserved slot index
            secondFunc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xFFFFFFFF)
                *(Rec*)((char*)buf[1] + 16ull * idx) = rec;
        }
        ++cursor;
    }
    unsigned count = hdr[0];  // src: GUESS (medium) number of records emitted
    BGSSaveGameBuffer_SaveVariableSizedValue(self, count);
    if (count) {
        unsigned long long i = 0;  // src: GUESS (medium) byte offset into record storage
        unsigned long long c = count;  // src: GUESS (medium) remaining record count
        do {
            char* base = (char*)buf[1];  // src: GUESS (medium) record storage base
            self->WriteTag3(*(unsigned long long*)(base + i));
            BGSSaveGameBuffer_SaveFormID_39a80(self, *(unsigned*)(base + i + 8), 0);
            i += 16;
        } while (--c);
    }
    if (buf[1]) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)buf);
        hdr[0] = 0;
    }
}

// sub_140312f10  name: TESWorldSpace::IsPointInBorderRegion  // src: FO4_PDB (?IsPointInBorderRegion@TESWorldSpace@@QEAA_NAEBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 14.6)
unsigned char TESWorldSpace::IsPointInBorderRegion(float* point /* src: GUESS (medium) */) {
    SKD_FN(140312f10);
    TESForm* self = (TESForm*)this;
    if (!(static_cast<TESWorldSpace*>(self)->flags & 4)) return 1;
    char localPt[16];  // src: GUESS (low) scratch buffer filled from the point
    TESRegionPoint_ctor(localPt, point[0], point[1]);
    unsigned char result = 0;  // src: GUESS (medium) set when any sub-entry matches
    Struct_140312f10_listNode* listNode = (Struct_140312f10_listNode*)*(char**)(((char*)(*(void**)&g_pTESDataHandler)) + 0xd00);  // src: GUESS (medium) list head
    if (listNode) {
        do {
            Struct_140312f10_entry* entry = (Struct_140312f10_entry*)listNode->region;  // src: GUESS (medium) list payload
            if (!entry) return result;
            unsigned flags = entry->flags;  // src: GUESS (medium) entry flag word
            // bit6 set, bit5 clear, and owned by self
            if (((flags >> 6) & 1) && !((flags >> 5) & 1) && (char*)entry->worldSpace == (char*)self) {
                Struct_140312f10_subEntry* subEntry = (Struct_140312f10_subEntry*)entry->subEntry;  // src: GUESS (medium) sub-entry list
                while (subEntry && subEntry->pointList) {
                    // sub_14025ad80 is BSPolygon2D::ContainsPoint
                    char hit = TESRegionPointList_IsInsideRegion(subEntry->pointList, localPt);  // src: GUESS (low) per-sub-entry test
                    subEntry = (Struct_140312f10_subEntry*)subEntry->next;
                    if (hit) result = 1;
                }
            }
            long long nextRaw = listNode->nextRaw;  // src: GUESS (low) raw next link
            listNode = (Struct_140312f10_listNode*)(nextRaw ? (char*)(nextRaw - 8) : 0);
        } while (listNode);
    }
    return result;
}
