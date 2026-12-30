// name: BShkbUtils::LinkNodesToAnimations  // src: GUESS (confidence: medium) (makes name tables for the animations and goes over the graph's nodes to set their indices)
// sub_140be5db0: populates texture name/index hash maps and remaps geometry shader properties across a node tree
#include "types/hkStringBuf.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbAnimationBindingSet.h"
#include "types/hkbClipGenerator.h"
#include "types/MemoryManager.h"
#include "types/hkbCharacterStringData.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkaDefaultAnimationControl.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_4: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_4 {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140be5db0_entries1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be5db0_entries1 {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be5db0_entries1) == 0x18, "Struct_140be5db0_entries1 layout");
}

namespace {
// Struct_140be5db0_entries2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be5db0_entries2 {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be5db0_entries2) == 0x18, "Struct_140be5db0_entries2 layout");
}

namespace {
// Struct_140be5db0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be5db0_entry {
    unsigned char _pad_0[0x8];
    int storedValue;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140be5db0_entry) == 0xC, "Struct_140be5db0_entry layout");
}

// hkaDefaultAnimationControl in sub_140be5db0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140be5db0_prop: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be5db0_prop {
    unsigned char _pad_0[0x18];
    char* animation;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be5db0_prop) == 0x20, "Struct_140be5db0_prop layout");
}

namespace {
// Struct_140be5db0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be5db0_subObj {
    unsigned char _pad_0[0x10];
    int animationType;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be5db0_subObj) == 0x14, "Struct_140be5db0_subObj layout");
}

namespace {
// Struct_140be5db0_v52: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be5db0_v52 {
    unsigned char _pad_0[0xB8];
    unsigned long long remapTable;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be5db0_v52) == 0xC0, "Struct_140be5db0_v52 layout");
}

namespace {
struct RefObj {
    void* vtbl;
};
struct Queue {
    long long data[8];
};
typedef unsigned long long u64;

struct ScatterTableStr {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int freeOffset;
    void* sentinel;
    void* allocator;
    char* entries;
};

struct ScatterTableInt {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int freeOffset;
    void* sentinel;
    void* allocator;
    char* entries;
};

// retail: hkStringBuf at rbp-0x30 with 0x80 inline storage up to the iterator at rbp+0x60 (sub_140aad370
// constructs into the inline buffer); the old 0x10-byte struct let it overrun the stack.
struct TempStr {
    char* data;
    int len;
    int cap;
    char storage[0x80];
};
}

extern "C" char DAT_1420c5cdc[];
extern "C" char DAT_1420c5cd8[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14326ff10[];
extern "C" unsigned int DAT_14325a844;
// the Havok allocator OBJECT (first qword = vtable), not a pointer to it
extern "C" char DAT_1420bce00[];

extern "C" void BShkbUtils_BuildClipTriggers(char* stringData, void* bindingSet, void* loader, void* loadContext, void* eventTable, unsigned long long skeleton);  // 140be54f0
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mgr, const char* name);  // 140cdd7e0
extern "C" u64* ScrapHeap_Allocate(char* heap, u64 size, u64 align);  // 140cdf660
extern "C" char* BSConvertStringData(char* s);  // 140b2d8b0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(void* p);  // 140eb1100
extern "C" void HashMap_InsertOrUpdate_e2760(char* table, char** key, int* val, void* unk);  // 140be2760
extern "C" void BShkbUtils_RetrieveEventNamesAndIDsFromSymbolLinker(char* table, char** key, char** val, void* unk);  // 140be2900
extern "C" void* GetGlobal_dcdf0();  // 140adcdf0
extern "C" long long* GraphTraverser_ctor(long long* self, int id, long long key);  // 140be07d0
extern "C" char* GraphTraverser_Next(char* self);  // 140be0960
extern "C" void* GetHkbClipGeneratorClass();  // 140add7d0
extern "C" char* crt_strrchr_a5c00(const char* str, int ch);  // 140aa5c00
extern "C" void* hkStringBuf_ctor_ad370(char* self, const char* src);  // 140aad370
extern "C" hkStringBuf* hkStringBuf_assign(char* self, const char* p2);
extern "C" void hkStringBuf_lowerCase(void* self);  // 140aaeb10
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" bool BSFixedString_IsEmpty(char* a);  // 140eb1270
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkaQuantizedAnimation_SetSkeleton(char* a, unsigned long long b);  // 140bfec80
extern "C" long long* hkaDefaultAnimationControl_ctor_f5ca0(long long* self, long long a, char flag, unsigned c);  // 140bf5ca0
extern "C" void hkbClipGenerator_setAnimationControl(hkbClipGenerator* self, void* p);  // 140ae96c0
extern "C" void sub_140be4550(hkbClipGenerator* node, void* nameMap, unsigned long long remapTable);
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void BSTScrapQueue_Record0x18_dtor(Queue* q) noexcept;  // 140be3160
extern "C" void BSTScrapHashMap_Entry0x18_dtor_e32a0(char* self);  // 140be32a0
extern "C" void BSTScrapHashMap_Entry0x18_dtor_e3340(char* self);  // 140be3340

struct Opaque_140be5db0_a6;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140be5db0(
    char* stringData /* src: GUESS (low) */,
    hkbAnimationBindingSet* bindingSet /* src: GUESS (low) */,
    void* loader /* src: GUESS (low) */,
    char* rootGenerator /* src: GUESS (low) */,
    void* projectPath /* src: GUESS (low) */,
    Opaque_140be5db0_a6* triggerSet /* src: GUESS (low) */,
    unsigned long long skeleton /* src: GUESS (low) */) {
    hkbCharacterStringData* const self_ = (hkbCharacterStringData*)stringData;
    BShkbUtils_BuildClipTriggers(stringData, bindingSet, loader, projectPath, triggerSet, skeleton);

    unsigned int count = stringData ? (unsigned int)(*(clib::hkArray*)&self_->animationNames).size : 2;
    unsigned int cap2 = 1;
    unsigned int hashValue = 1;
    int bits = 0x1F;
    unsigned int cap1;

    if (count) {
        cap1 = 1;
        int i = 0x1F;
        if (count > 1) {
            while (i--) {
                cap1 += cap1;
                if (cap1 >= count)
                    break;
            }
        }
    } else {
        cap1 = 0;
    }

    ScatterTableStr table1;
    table1.size = cap1;
    table1.freeCount = cap1;
    table1.freeOffset = cap1;
    table1.sentinel = DAT_1420c5cdc;

    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* heap1 = MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, nullptr);
    table1.allocator = heap1;

    Struct_140be5db0_entries1* entries1;
    if (count)
        entries1 = (Struct_140be5db0_entries1*)ScrapHeap_Allocate((char*)heap1, 24ULL * cap1, 8);
    else
        entries1 = nullptr;

    char* firstTable = (char*)entries1;
    table1.entries = (char*)entries1;

    if (count && entries1 && cap1) {
        u64* p = &entries1->next;
        unsigned int c = cap1;
        do {
            *p = 0;
            p += 3;
            --c;
        } while (c);
    }

    if (count) {
        if (count > 1) {
            while (bits--) {
                cap2 += cap2;
                if (cap2 >= count)
                    break;
            }
            hashValue = cap2;
        }
    } else {
        cap2 = 0;
        hashValue = 0;
    }

    ScatterTableInt table2;
    table2.size = cap2;
    table2.freeCount = cap2;
    table2.freeOffset = cap2;
    void* sentinel2 = DAT_1420c5cd8;
    table2.sentinel = sentinel2;

    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, nullptr);
    table2.allocator = heap2;

    Struct_140be5db0_entries2* entries2;
    if (count)
        entries2 = (Struct_140be5db0_entries2*)ScrapHeap_Allocate((char*)heap2, 24ULL * cap2, 8);
    else
        entries2 = nullptr;

    char* secondTable = (char*)entries2;
    table2.entries = (char*)entries2;

    if (count && entries2 && cap2) {
        u64* p = &entries2->next;
        unsigned int c = cap2;
        do {
            *p = 0;
            p += 3;
            --c;
        } while (c);
    }

    char* clipKey;
    char* clipName;
    Struct_140be5db0_v52* tempName;
    int nameIndex;

    if (stringData) {
        int n1 = (*(clib::hkArray*)&self_->animationNames).size;
        int n2 = (*(clib::hkArray*)&self_->animationFilenames).size;
        nameIndex = 0;
        if (n1 > 0) {
            int idx = 0;
            while (true) {
                ptrdiff_t off = 8LL * idx;
                u64 raw1 = *(u64*)((char*)(*(clib::hkArray*)&self_->animationNames).data + off) & ~1ULL;
                char* s = BSConvertStringData((char*)raw1);
                BSFixedString_ctor_b0f90(&clipKey, s);
                HashMap_InsertOrUpdate_e2760((char*)&table2, &clipKey, &nameIndex, &hashValue);

                if (idx < n2) {
                    u64 raw2 = *(u64*)((char*)(*(clib::hkArray*)&self_->animationFilenames).data + off) & ~1ULL;
                    BSFixedString_ctor_b0f90(&clipName, (const char*)raw2);
                    if (clipName) {
                        BShkbUtils_RetrieveEventNamesAndIDsFromSymbolLinker((char*)&table1, &clipKey, &clipName, &hashValue);
                        BSFixedString_Release(&clipName);
                        goto next_iter;
                    }
                    BSFixedString_Release(&clipName);
                }

                {
                    u64 raw1_again = *(u64*)((char*)(*(clib::hkArray*)&self_->animationNames).data + off) & ~1ULL;
                    char** res = BSFixedString_ctor_b0f90((char**)&tempName, (const char*)raw1_again);
                    BShkbUtils_RetrieveEventNamesAndIDsFromSymbolLinker((char*)&table1, &clipKey, res, &hashValue);
                    BSFixedString_Release(&tempName);
                }

            next_iter:
                BSFixedString_Release(&clipKey);
                ++idx;
                nameIndex = idx;
                if (idx >= n1)
                    break;
            }
            firstTable = table1.entries;
            cap1 = table1.size;
            secondTable = table2.entries;
            cap2 = table2.size;
        } else {
            cap2 = hashValue;
        }
        sentinel2 = table2.sentinel;
    }

    char* matched_a4 = nullptr;
    if (rootGenerator) {
        void* rtti = (*(void* (**)(char*))(*(u64*)rootGenerator + 8))(rootGenerator);
        if (rtti == GetGlobal_dcdf0())
            matched_a4 = rootGenerator;
    }
    tempName = (Struct_140be5db0_v52*)matched_a4;

    struct {
        Queue q;
        unsigned long long tail[10];
    } iterObj;

    GraphTraverser_ctor(iterObj.q.data, 2, (long long)rootGenerator);
    hkbClipGenerator* node = (hkbClipGenerator*)GraphTraverser_Next((char*)&iterObj.q);
    if (node) {
        void* sentinel1 = table1.sentinel;
        do {
            void* nodeRtti = node->getClassType();
            if (nodeRtti == GetHkbClipGeneratorClass()) {
                u64 namePtr = (u64)node->animationName._data & ~1ULL;
                if (namePtr != 0 && node->animationControl == nullptr) {
                    char* slash = crt_strrchr_a5c00((const char*)namePtr, 0x5C);
                    TempStr tempStr;
                    hkStringBuf_ctor_ad370((char*)&tempStr, slash);
                    if (tempStr.len == 1) {
                        u64 rawName = (u64)node->animationName._data & ~1ULL;
                        hkStringBuf_assign((char*)&tempStr, (const char*)rawName);
                    } else {
                        hkStringBuf_lowerCase(&tempStr);
                    }

                    BSFixedString_ctor_b0f90(&clipName, tempStr.data);
                    clipKey = nullptr;
                    BSCRC32_CRC_8Bytes(&hashValue, (u64)clipName);

                    if (firstTable) {
                        u64* entry = (u64*)&((Struct_hkbBehaviorGraph_rootGenerator_el_4*)firstTable)[(hashValue & (cap1 - 1))];
                        if (entry[2]) {
                            while ((char*)entry[0] != clipName) {
                                entry = (u64*)entry[2];
                                if ((void*)entry == sentinel1)
                                    goto lookup1_done;
                            }
                            BSFixedString_assign_b11e0(&clipKey, (char**)&((Struct_140be5db0_entry*)entry)->storedValue);
                        }
                    }
                lookup1_done:
                    if (BSFixedString_IsEmpty((char*)&clipKey)) {
                        char* initName;
                        u64 rawName = (u64)node->animationName._data & ~1ULL;
                        char** initRes = BSFixedString_ctor_b0f90(&initName, (const char*)rawName);
                        BSFixedString_MoveAssign((char*)&clipKey, (char*)initRes);
                        BSFixedString_Release(&initName);

                        Struct_140be5db0_prop* prop = (Struct_140be5db0_prop*)(*(char* (**)(void*, void*, char*, void*))(*(u64*)loader + 0x18))(
                            loader, projectPath, clipKey, g_hkClass);
                        if (prop) {
                            hkReferencedObject_RemoveReference((RefObj*)prop);
                            Struct_140be5db0_subObj* subObj = (Struct_140be5db0_subObj*)prop->animation;
                            if (subObj && subObj->animationType == 6) {
                                hkaQuantizedAnimation_SetSkeleton((char*)subObj, skeleton);
                            }
                        }

                        hkMemoryRouter* tlsVal = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        hkMemoryAllocator* allocMgr = tlsVal->heap;
                        hkaDefaultAnimationControl* newMem = (hkaDefaultAnimationControl*)(long long*)allocMgr->blockAlloc(0xC0);
                        newMem->memSizeAndFlags = 0xC0;

                        long long* constructed = hkaDefaultAnimationControl_ctor_f5ca0((long long*)newMem, (long long)prop, 1, 0xFFFFFFFF);
                        hkbClipGenerator_setAnimationControl(node, constructed);
                        hkReferencedObject_RemoveReference((RefObj*)constructed);

                        if ((node->flags & 0x10) == 0) {
                            if (tempName)
                                sub_140be4550(node, triggerSet, tempName->remapTable);
                            else
                                sub_140be4550(node, triggerSet, 0);
                        }
                    } else {
                        int foundIdx = -1;
                        BSCRC32_CRC_8Bytes((unsigned*)&nameIndex, (u64)clipName);
                        if (secondTable) {
                            u64* entry = (u64*)&((Struct_hkbBehaviorGraph_rootGenerator_el_4*)secondTable)[((unsigned int)nameIndex & (cap2 - 1))];
                            if (entry[2]) {
                                while ((char*)entry[0] != clipName) {
                                    entry = (u64*)entry[2];
                                    if ((void*)entry == sentinel2)
                                        goto lookup2_done;
                                }
                                foundIdx = ((Struct_140be5db0_entry*)entry)->storedValue;
                            }
                        }
                    lookup2_done:
                        node->animationBindingIndex = foundIdx;
                    }

                    BSFixedString_Release(&clipKey);
                    BSFixedString_Release(&clipName);

                    tempStr.len = 0;
                    if (tempStr.cap >= 0) {
                        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(tempStr.data, (unsigned int)(tempStr.cap & 0x3FFFFFFF));
                    }
                }
            }
            node = (hkbClipGenerator*)GraphTraverser_Next((char*)&iterObj.q);
        } while (node);
    }

    MemoryManager_AutoScrapBuffer_dtor(iterObj.tail);
    BSTScrapQueue_Record0x18_dtor(&iterObj.q);
    BSTScrapHashMap_Entry0x18_dtor_e32a0((char*)&table2);
    BSTScrapHashMap_Entry0x18_dtor_e3340((char*)&table1);
}
