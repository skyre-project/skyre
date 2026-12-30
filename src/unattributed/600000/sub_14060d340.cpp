// name: SaveFileList_FlushRecords  // src: GUESS (confidence: medium) (iterates recList, dispatches each match to SumSizesAndDispatch, erases map entries, tail-calls sub_1)
// sub_14060d340: when a2==0, for each record in a4 found in the map *a1, call sub_14060c550 and erase the map entry (then free it); finally tail-call sub_14060c100.
#include "types/_nested.h"
#include "types/Struct_14060a920.h"
#include "global_names.h"  // global names

namespace {
// Struct_14060d340_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14060d340_data_el {
    unsigned char record[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_14060d340_data_el) == 0x50, "Struct_14060d340_data_el layout");
}

namespace {
// Struct_14060d340_entryMap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060d340_entryMap {
    void* registry;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14060d340_entryMap) == 0x8, "Struct_14060d340_entryMap layout");
}

namespace {
// Struct_14060d340_victim: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060d340_victim {
    unsigned char _pad_0[0x8];
    void* key;                        // 08  src: GUESS (medium)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14060d340_victim) == 0x18, "Struct_14060d340_victim layout");
}

namespace {
// Struct_14060d340_matchEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060d340_matchEntry {
    void* name;                        // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060d340_matchEntry) == 0x10, "Struct_14060d340_matchEntry layout");
}

namespace {
// Struct_14060d340_srcRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060d340_srcRec {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int majorId;                 // 08  src: GUESS (low)
    unsigned int minorId;                 // 0C  src: GUESS (low)
    void* strPtrA;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* strPtrB;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned long long unk30;           // 30
    unsigned char unk38[0x1];           // 38 only its address is used: extent unknown
};
static_assert(sizeof(Struct_14060d340_srcRec) == 0x40, "Struct_14060d340_srcRec layout");
}
struct BSStr;
struct Rec;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
extern "C" void sub_14060c550(void*, void*, void*, void*, unsigned long long, bool);
extern "C" __int64 BSPlatform_BatchResolveContentIDs(void*);  // 14060c100
extern "C" char DAT_141b58020[];

extern "C" __int64 sub_14060d340(Struct_14060d340_entryMap* entryMap /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, __int64 ctx /* src: GUESS (low) */, clib::BSTArray<void>* recList /* src: GUESS (medium) */) {
    unsigned recIndex;  // src: GUESS (high)
    if (!mode) {
        for (recIndex = 0; recIndex < recList->size; ++recIndex) {
            Struct_14060d340_srcRec* srcRec = (Struct_14060d340_srcRec*)((Struct_14060d340_data_el*)recList->data)[recIndex].record;  // src: GUESS (medium)
            unsigned probeIdx = 0;  // src: GUESS (medium)
            unsigned mapCount = *(unsigned*)&((long long*)entryMap->registry)[3];  // src: GUESS (medium)
            Struct_14060d340_matchEntry* matchEntry = 0;  // src: GUESS (medium)
            if (mapCount) {
                void** mapSlots = (void**)((long long*)entryMap->registry)[1];  // src: GUESS (medium)
                for (;;) {
                    Struct_14060d340_matchEntry* candidate = (Struct_14060d340_matchEntry*)mapSlots[probeIdx];  // src: GUESS (medium)
                    if (candidate->key == srcRec->key) {
                        matchEntry = candidate;
                        break;
                    }
                    if (++probeIdx >= mapCount) break;
                }
            }
            if (matchEntry) {
                char refBuf[24];  // src: GUESS (medium)
                // ONE 0x28 record at retail rsp0-0x50: ids (+0x0), BSString strA (+0x8), BSString strB (+0x18); sub_14060c550
                // reads it through r8
                struct S {
                    unsigned long long a;
                    unsigned b;
                };
                struct {
                    unsigned v22[2];
                    S s23;
                    S s25;
                } callArgRec = {};
                static_assert(sizeof(callArgRec) == 0x28, "retail size");
                unsigned(&ids)[2] = callArgRec.v22;  // src: GUESS (medium)
                S& strA_s = callArgRec.s23;  // src: GUESS (low)
                unsigned long long& strAData = strA_s.a;  // src: GUESS (low)
                unsigned& strALen = strA_s.b;  // src: GUESS (low)
                S& strB_s = callArgRec.s25;  // src: GUESS (low)
                unsigned long long& strBData = strB_s.a;  // src: GUESS (low)
                unsigned& strBLen = strB_s.b;  // src: GUESS (low)
                char* extra = (char*)Rec_ctor_e7ac0((Rec*)refBuf, (const Rec*)&srcRec->unk38);  // src: GUESS (low) [retyped member none: GUESS (confidence: medium), read off the code]
                ids[0] = srcRec->majorId;
                ids[1] = srcRec->minorId;
                strAData = 0;
                strALen = 0;
                char* strPtrA = str_Empty_19;  // src: GUESS (medium)
                if (srcRec->strPtrA) strPtrA = (char*)srcRec->strPtrA;
                BSString_Set_0d710((BSStr*)&strAData, strPtrA, 0);
                strBData = 0;
                strBLen = 0;
                char* strPtrB = str_Empty_19;  // src: GUESS (medium)
                if (srcRec->strPtrB) strPtrB = (char*)srcRec->strPtrB;
                BSString_Set_0d710((BSStr*)&strBData, strPtrB, 0);
                sub_14060c550(entryMap->registry, matchEntry->name, &callArgRec, extra, srcRec->unk30, false);
                unsigned victimIdx = 0;  // src: GUESS (medium)
                unsigned* countPtr = (unsigned*)&((long long*)entryMap->registry)[3];  // src: GUESS (medium)
                unsigned count = *countPtr;  // src: GUESS (medium)
                if (count) {
                    __int64 arrBase = ((long long*)entryMap->registry)[1];  // src: GUESS (medium)
                    Struct_14060d340_victim* victim;  // src: GUESS (medium)
                    for (;;) {
                        victim = (Struct_14060d340_victim*)*(__int64*)(arrBase + 8 * (unsigned long long)victimIdx);
                        if (victim->key == matchEntry->key) break;
                        if (++victimIdx >= count) goto next;
                    }
                    if (count == 1) {
                        if (arrBase) *countPtr = 0;
                    } else {
                        BSTArrayBase_MoveItems(countPtr, (char*)arrBase, victimIdx, victimIdx + 1, count - victimIdx - 1, 8);
                        --*countPtr;
                    }
                    FreeBlockAndNull_Member08((char*)&victim->unk10);
                    BSFixedString_Release(victim);
                    operator_delete_sized(victim, 0x28);
                }
            }
        next:;
        }
    }
    return BSPlatform_BatchResolveContentIDs(entryMap->registry);
}
