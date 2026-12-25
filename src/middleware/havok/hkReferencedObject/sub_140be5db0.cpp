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
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140be5db0_entries1) == 0x18, "Struct_140be5db0_entries1 layout");
}

namespace {
// Struct_140be5db0_entries2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be5db0_entries2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140be5db0_entries2) == 0x18, "Struct_140be5db0_entries2 layout");
}

namespace {
// Struct_140be5db0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be5db0_entry {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140be5db0_entry) == 0xC, "Struct_140be5db0_entry layout");
}

namespace {
// Struct_140be5db0_newMem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be5db0_newMem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140be5db0_newMem) == 0xA, "Struct_140be5db0_newMem layout");
}

namespace {
// Struct_140be5db0_prop: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be5db0_prop {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140be5db0_prop) == 0x20, "Struct_140be5db0_prop layout");
}

namespace {
// Struct_140be5db0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be5db0_subObj {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140be5db0_subObj) == 0x14, "Struct_140be5db0_subObj layout");
}

namespace {
// Struct_140be5db0_v52: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be5db0_v52 {
    unsigned char _pad_0[0xB8];
    unsigned long long unkB8;  // B8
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
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_14326ff10[];
extern "C" unsigned int DAT_14325a844;
// the Havok allocator OBJECT (first qword = vtable), not a pointer to it
extern "C" char DAT_1420bce00[];

extern "C" void BShkbUtils_BuildClipTriggers(char* a1, void* a2, void* a3, void* a5, void* a6, unsigned long long a7);  // 140be54f0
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
extern "C" void sub_140be4550(hkbClipGenerator* node, void* a6, unsigned long long arg3);
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void BSTScrapQueue_Record0x18_dtor(Queue* q) noexcept;  // 140be3160
extern "C" void BSTScrapHashMap_Entry0x18_dtor_e32a0(char* self);  // 140be32a0
extern "C" void BSTScrapHashMap_Entry0x18_dtor_e3340(char* self);  // 140be3340

struct Opaque_140be5db0_a6;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140be5db0(
    char* a1,
    hkbAnimationBindingSet* a2,
    void* a3,
    char* a4,
    void* a5,
    Opaque_140be5db0_a6* a6,
    unsigned long long a7) {
    hkbCharacterStringData* const self_ = (hkbCharacterStringData*)a1;
    BShkbUtils_BuildClipTriggers(a1, a2, a3, a5, a6, a7);

    unsigned int count = a1 ? (unsigned int)(*(clib::hkArray*)&self_->animationNames).size : 2;
    unsigned int cap2 = 1;
    unsigned int v77 = 1;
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

    char* v53 = (char*)entries1;
    table1.entries = (char*)entries1;

    if (count && entries1 && cap1) {
        u64* p = &entries1->unk10;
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
            v77 = cap2;
        }
    } else {
        cap2 = 0;
        v77 = 0;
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

    char* v54 = (char*)entries2;
    table2.entries = (char*)entries2;

    if (count && entries2 && cap2) {
        u64* p = &entries2->unk10;
        unsigned int c = cap2;
        do {
            *p = 0;
            p += 3;
            --c;
        } while (c);
    }

    char* v50;
    char* v51;
    Struct_140be5db0_v52* v52;
    int v79;

    if (a1) {
        int n1 = (*(clib::hkArray*)&self_->animationNames).size;
        int n2 = (*(clib::hkArray*)&self_->animationFilenames).size;
        v79 = 0;
        if (n1 > 0) {
            int idx = 0;
            while (true) {
                ptrdiff_t off = 8LL * idx;
                u64 raw1 = *(u64*)((char*)(*(clib::hkArray*)&self_->animationNames).data + off) & ~1ULL;
                char* s = BSConvertStringData((char*)raw1);
                BSFixedString_ctor_b0f90(&v50, s);
                HashMap_InsertOrUpdate_e2760((char*)&table2, &v50, &v79, &v77);

                if (idx < n2) {
                    u64 raw2 = *(u64*)((char*)(*(clib::hkArray*)&self_->animationFilenames).data + off) & ~1ULL;
                    BSFixedString_ctor_b0f90(&v51, (const char*)raw2);
                    if (v51) {
                        BShkbUtils_RetrieveEventNamesAndIDsFromSymbolLinker((char*)&table1, &v50, &v51, &v77);
                        BSFixedString_Release(&v51);
                        goto next_iter;
                    }
                    BSFixedString_Release(&v51);
                }

                {
                    u64 raw1_again = *(u64*)((char*)(*(clib::hkArray*)&self_->animationNames).data + off) & ~1ULL;
                    char** res = BSFixedString_ctor_b0f90((char**)&v52, (const char*)raw1_again);
                    BShkbUtils_RetrieveEventNamesAndIDsFromSymbolLinker((char*)&table1, &v50, res, &v77);
                    BSFixedString_Release(&v52);
                }

            next_iter:
                BSFixedString_Release(&v50);
                ++idx;
                v79 = idx;
                if (idx >= n1)
                    break;
            }
            v53 = table1.entries;
            cap1 = table1.size;
            v54 = table2.entries;
            cap2 = table2.size;
        } else {
            cap2 = v77;
        }
        sentinel2 = table2.sentinel;
    }

    char* matched_a4 = nullptr;
    if (a4) {
        void* rtti = (*(void* (**)(char*))(*(u64*)a4 + 8))(a4);
        if (rtti == GetGlobal_dcdf0())
            matched_a4 = a4;
    }
    v52 = (Struct_140be5db0_v52*)matched_a4;

    struct {
        Queue q;
        unsigned long long tail[10];
    } iterObj;

    GraphTraverser_ctor(iterObj.q.data, 2, (long long)a4);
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

                    BSFixedString_ctor_b0f90(&v51, tempStr.data);
                    v50 = nullptr;
                    BSCRC32_CRC_8Bytes(&v77, (u64)v51);

                    if (v53) {
                        u64* entry = (u64*)&((Struct_hkbBehaviorGraph_rootGenerator_el_4*)v53)[(v77 & (cap1 - 1))];
                        if (entry[2]) {
                            while ((char*)entry[0] != v51) {
                                entry = (u64*)entry[2];
                                if ((void*)entry == sentinel1)
                                    goto lookup1_done;
                            }
                            BSFixedString_assign_b11e0(&v50, (char**)&((Struct_140be5db0_entry*)entry)->unk08);
                        }
                    }
                lookup1_done:
                    if (BSFixedString_IsEmpty((char*)&v50)) {
                        char* v69;
                        u64 rawName = (u64)node->animationName._data & ~1ULL;
                        char** initRes = BSFixedString_ctor_b0f90(&v69, (const char*)rawName);
                        BSFixedString_MoveAssign((char*)&v50, (char*)initRes);
                        BSFixedString_Release(&v69);

                        Struct_140be5db0_prop* prop = (Struct_140be5db0_prop*)(*(char* (**)(void*, void*, char*, void*))(*(u64*)a3 + 0x18))(
                            a3, a5, v50, g_hkClass);
                        if (prop) {
                            hkReferencedObject_RemoveReference((RefObj*)prop);
                            Struct_140be5db0_subObj* subObj = (Struct_140be5db0_subObj*)prop->unk18;
                            if (subObj && subObj->unk10 == 6) {
                                hkaQuantizedAnimation_SetSkeleton((char*)subObj, a7);
                            }
                        }

                        hkMemoryRouter* tlsVal = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        hkMemoryAllocator* allocMgr = tlsVal->heap;
                        Struct_140be5db0_newMem* newMem = (Struct_140be5db0_newMem*)(long long*)allocMgr->blockAlloc(0xC0);
                        newMem->unk08 = 0xC0;

                        long long* constructed = hkaDefaultAnimationControl_ctor_f5ca0((long long*)newMem, (long long)prop, 1, 0xFFFFFFFF);
                        hkbClipGenerator_setAnimationControl(node, constructed);
                        hkReferencedObject_RemoveReference((RefObj*)constructed);

                        if ((node->flags & 0x10) == 0) {
                            if (v52)
                                sub_140be4550(node, a6, v52->unkB8);
                            else
                                sub_140be4550(node, a6, 0);
                        }
                    } else {
                        int foundIdx = -1;
                        BSCRC32_CRC_8Bytes((unsigned*)&v79, (u64)v51);
                        if (v54) {
                            u64* entry = (u64*)&((Struct_hkbBehaviorGraph_rootGenerator_el_4*)v54)[((unsigned int)v79 & (cap2 - 1))];
                            if (entry[2]) {
                                while ((char*)entry[0] != v51) {
                                    entry = (u64*)entry[2];
                                    if ((void*)entry == sentinel2)
                                        goto lookup2_done;
                                }
                                foundIdx = ((Struct_140be5db0_entry*)entry)->unk08;
                            }
                        }
                    lookup2_done:
                        node->animationBindingIndex = foundIdx;
                    }

                    BSFixedString_Release(&v50);
                    BSFixedString_Release(&v51);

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
