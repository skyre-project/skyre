// BGSMultiTechniqueAttach: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMultiTechniqueAttach.h
#include "types/BGSAttachTechniquesUtil__ProcessTechniquesFunctor.h"
#include "types/NiRefObject.h"
#include "types/Struct_1401f6f50.h"
#include "types/BGSMultiTechniqueAttach.h"
#include <stdint.h>
#include <intrin.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/Struct_1401f8090.h"
#include "types/BSFadeNode.h"
#include "types/NiNode.h"
#include "types/BSAttachTechniques__AttachTechniqueInput.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401f6f50_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f6f50_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401f6f50_vftable) == 0x10, "Struct_1401f6f50_vftable layout");
}
extern "C" __declspec(dllimport) void sub_1401f8320(void*, void*, void*);
extern "C" void BSTScatterTable_Insert_f7430(void*, void*, void*, void*, unsigned long long);  // 1401f7430
extern "C" char DAT_1417fcb38[];
namespace {
struct AttachObj {
    void* vt;
};

}
extern "C" char vtbl_1417fcb50[];
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* sz);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void** holder);  // 140ce0f30
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {
struct RefObj {
    void** vftable;
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObj* obj) {
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        ((NiRefObject*)obj)->DeleteThis();
    }
}

struct Entry {
    RefObj* key;
    void* val;
    Entry* next;
};

struct ArrayAlloc {
    RefObj** data;
    uint64_t cap;
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor((void**)&data); }
};

struct ArraySize {
    uint32_t size;
    uint32_t pad;
    __forceinline ~ArraySize() { BSTArrayBase_dtor_e0ca0(&size); }
};

struct RefArray {
    ArrayAlloc alloc;
    ArraySize sz;
    __forceinline ~RefArray() {
        RefObj** p = alloc.data;
        if (p) {
            uint32_t n = sz.size;
            if (n) {
                for (uint64_t cnt = n; cnt; ++p, --cnt) {
                    ReleaseRef(*p);
                }
            }
            BSTArrayHeapAllocator_Deallocate((void**)&alloc.data);
            sz.size = 0;
        }
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct DetachPolicy {
    void* vftable;
    __forceinline DetachPolicy() : vftable(vtbl_1417fcb50) {}
    __forceinline ~DetachPolicy() {}
};
}
extern "C" void BSTScatterTableBase_KillTable(void* p, void* f, bool b);  // 1401f7340
extern "C" void EmptyFunction_f8070();  // 1401f8070
extern "C" char DAT_1417fcb68[];
extern "C" void BSAttachTechniques_BSAttachTechnique_dtor(void** a);  // 140fe0250
struct RefAttachTechniqueInput;
namespace {
// Struct_1401f8090_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f8090_list {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f8090_list) == 0xC, "Struct_1401f8090_list layout");
}
// Opaque_1401f8090_visitorTag: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f8090_visitorTag;
struct IAllocatorFunctor;
extern "C" bool BGSAttachTechniquesUtil_ProcessAttachTechniques(RefAttachTechniqueInput* self, void* visitor);  // 1401f6390
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417fc950[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1417fc938[];
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned DAT_1420cedb8;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};
}

// sub_1401f6ed0  name: BGSMultiTechniqueAttach::Attach  // src: LE_MAP (?Attach@BGSMultiTechniqueAttach@@UAE_NABUAttachTechniqueInput@BSAttachTechniques@@@Z, matched by vtable slot 0x1 of BGSMultiTechniqueAttach)
// sub_1401f6ed0: builds a vtable-tagged local, calls sub_1401f8320, conditionally calls sub_1401f7430, returns result != 0
unsigned int BGSMultiTechniqueAttach::Attach(char* attachSrc /* src: GUESS (low) */) {
    SKD_FN(1401f6ed0);
    AttachObj policy /* name src: FO4_PDB */;
    long long pattachObjsA /* name src: FO4_PDB */;  // name was: hit (GUESS medium) (set by sub_1401f8320, tested for nonzero)
    char scratch;  // src: GUESS (low) (output buffer for sub_1401f7430)
    policy.vt = BGSMultiTechniqueAttach_AttachPolicy_vftable;
    pattachObjsA = 0;
    sub_1401f8320(&policy, &pattachObjsA, attachSrc);
    if (pattachObjsA) {
        BSTScatterTable_Insert_f7430((char*)SCATTER_BODY(&this->attachObjMap), attachSrc + 0x10, &pattachObjsA, &scratch, 0xFFFFFFFFFFFFFFFEull);
    }
    return (unsigned int)(bool)(pattachObjsA != 0);
}

// sub_1401f6f50  name: BGSMultiTechniqueAttach::Detach  // src: LE_MAP (?Detach@BGSMultiTechniqueAttach@@UAE_NABUAttachTechniqueInput@BSAttachTechniques@@@Z, matched by vtable slot 0x2 of BGSMultiTechniqueAttach)
// sub_1401f6f50: BGSMultiTechniqueAttach::DetachPolicy lookup, detach, scatter-table erase and array delete
unsigned int BGSMultiTechniqueAttach::Detach(Struct_1401f6f50* req /* src: GUESS (low) (request block, key at +0x10) */) {
    SKD_FN(1401f6f50);
    DetachPolicy policy;
    RefArray* arr = nullptr;  // src: GUESS (medium) (entry value being detached)
    uint8_t res = 0;  // src: GUESS (medium) (detach policy result)

    unsigned hash1;
    BSCRC32_CRC_8Bytes(&hash1, req->attachKey);

    Entry* buckets = (Entry*)(this->attachObjMap.entries);  // src: GUESS (medium) (scatter table base)
    if (buckets) {
        Entry* cur = &buckets[hash1 & (this->attachObjMap.capacity - 1)];
        if (cur->next) {
            Entry* sentinel = (Entry*)(this->attachObjMap.sentinel);
            while ((uint64_t)cur->key != req->attachKey) {
                cur = cur->next;
                if (cur == sentinel)
                    return (unsigned int)(unsigned char)(res);
            }
            arr = (RefArray*)cur->val;
            res = ((unsigned char (*)(DetachPolicy*, RefArray**, char*))(*(const BGSAttachTechniquesUtil__ProcessTechniquesFunctor_vtbl**)&policy)->operator__)(&policy, &arr, (char*)req);  // class: GUESS (confidence: medium) (read, not recorded)
            if (res) {
                unsigned hash2;
                BSCRC32_CRC_8Bytes(&hash2, req->attachKey);
                Entry* table2 = (Entry*)(this->attachObjMap.entries);
                if (table2) {
                    Entry* node = &table2[hash2 & (this->attachObjMap.capacity - 1)];
                    if (node->next) {
                        Entry* prev = nullptr;
                        while (true) {
                            RefObj* k = node->key;
                            if ((uint64_t)k == req->attachKey) {
                                Entry* next = node->next;
                                Entry* end = (Entry*)(this->attachObjMap.sentinel);
                                if (next == end) {
                                    if (prev) {
                                        prev->next = end;
                                        k = node->key;
                                    }
                                    node->next = nullptr;
                                    ReleaseRef(k);
                                } else {
                                    node->next = nullptr;
                                    ReleaseRef(k);
                                    if (next) {
                                        *node = *next;
                                    } else {
                                        node->key = nullptr;
                                        node->val = nullptr;
                                        node->next = nullptr;
                                        *_errno() = 0x16;
                                        _invalid_parameter_noinfo();
                                    }
                                    next->next = nullptr;
                                }
                                ++this->attachObjMap.free;
                                break;
                            }
                            prev = node;
                            node = node->next;
                            if (node == (Entry*)(this->attachObjMap.sentinel))
                                break;
                        }
                    }
                }
            }
            if (arr) {
                delete arr;  // src: GUESS (low)
            }
        }
    }
    return (unsigned int)(unsigned char)(res);
}

// sub_1401f7d20  name: BGSMultiTechniqueAttach::`scalar deleting destructor'  // src: LE_MAP (??_GBGSMultiTechniqueAttach@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSMultiTechniqueAttach)
BGSMultiTechniqueAttach* BGSMultiTechniqueAttach::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1401f7d20);
    (*(void**)this) = BGSMultiTechniqueAttach_vftable;
    BSTScatterTableBase_KillTable((char*)SCATTER_BODY(&this->attachObjMap), (void*)EmptyFunction_f8070, true);  // ReleaseEntryArray  // src: GUESS (low)
    BSTScatterTableBase_KillTable((char*)SCATTER_BODY(&this->attachObjMap), (void*)EmptyFunction_f8070, true);  // ReleaseEntryArray  // src: GUESS (low)
    BSAttachTechniques_BSAttachTechnique_dtor((void**)this);  // src: GUESS (low)
    // bit 0 requests a sized delete of the 0x38-byte object
    if (freeMemory & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_1401f8090  name: BGSMultiTechniqueAttach::PerformMultiAttach  // src: FO4_PDB (order: between 1401f7f90 and 1401f82e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 758, here 579)
// sub_1401f8090: iterate object's technique table, swap a2+0x10 ref, attach techniques to matching entries, tail-release.
// static
long long BGSMultiTechniqueAttach::PerformMultiAttach(Struct_1401f8090* listPtr /* src: GUESS (low) */, BSAttachTechniques__AttachTechniqueInput* input /* src: GUESS (high) */) {
    SKD_FN(1401f8090);
    Struct_1401f8090* list = listPtr;  // src: GUESS (medium) entry list
    NiNode* inner = input->attachedArt;
    BSFadeNode* tree = (BSFadeNode*)inner->AsNode();  // src: GUESS (low) technique tree
    if (tree)
        _InterlockedIncrement((volatile long*)&tree->_refCount);
    unsigned index = 0;  // src: GUESS (medium)
    if (tree->children.freeIdx) {
        do {
            NiNode* entry = (NiNode*)((char**)tree->children.data)[index];  // src: GUESS (medium) technique entry
            if (entry) {
                _InterlockedIncrement((volatile long*)&entry->_refCount);
                _InterlockedIncrement((volatile long*)&entry->_refCount);
                NiNode* prevArt = input->attachedArt;  // src: GUESS (medium) previously attached art
                if (((char*)prevArt) != (char*)entry) {
                    _InterlockedIncrement((volatile long*)&entry->_refCount);
                    input->attachedArt = entry;
                    if (prevArt) {
                        if (_InterlockedExchangeAdd((volatile long*)&prevArt->_refCount, -1) == 1)
                            prevArt->DeleteThis();
                    }
                }
                if (_InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    ((NiRefObject*)entry)->DeleteThis();
                Opaque_1401f8090_visitorTag* visitorTag = (Opaque_1401f8090_visitorTag*)BGSAttachTechniquesUtil_AttachTechniquesFunctor_vftable;  // src: GUESS (low) visitor argument
                if (BGSAttachTechniquesUtil_ProcessAttachTechniques((RefAttachTechniqueInput*)input, &visitorTag)) {
                    entry->local.translate.x = NiPoint3_ZERO;
                    entry->local.translate.y = g_HighProcessData_ctor_float;
                    entry->local.translate.z = g_HighProcessData_ctor_float_2;
                    _mm_storeu_ps((float*)&entry->local, _mm_loadu_ps((float*)NiMatrix3_IDENTITY));
                    _mm_storeu_ps(&entry->local.rotate.entry[1][1], _mm_loadu_ps((float*)g_Sun_Update_float));
                    *(unsigned int*)&entry->local.rotate.entry[2][2] = g_Sun_Update_float_2;
                    entry->local.scale = 1.0f;
                    unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of entry in list, or -1
                    unsigned count = list->unk10;  // src: GUESS (medium)
                    unsigned i = 0;  // src: GUESS (medium)
                    if (count) {
                        s64 byteOff = 0;  // src: GUESS (medium)
                        while (found == 0xFFFFFFFF) {
                            found = i;
                            if (*(char**)((char*)list->unk00 + byteOff) != (char*)entry)
                                found = 0xFFFFFFFF;
                            ++i;
                            byteOff += 8;
                            if (i >= count) {
                                if (found != 0xFFFFFFFF)
                                    break;
                                goto LABEL_19;
                            }
                        }
                    } else {
                    LABEL_19:
                        void* allocArgs[2];  // src: GUESS (low) allocator functor + list
                        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        allocArgs[1] = list;
                        unsigned newIndex = BSTArrayBase_AddUninitialized(&*(unsigned int*)&list->unk10, allocArgs, (((Struct_1401f8090_list*)list)->capacity), 8);  // src: GUESS (medium)
                        allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (newIndex != 0xFFFFFFFF) {
                            void** arr = (void**)list->unk00;  // src: GUESS (medium)
                            arr[newIndex] = entry;
                            _InterlockedIncrement((volatile long*)&entry->_refCount);
                            arr[newIndex] = entry;
                        }
                    }
                }
                void* unusedFunctor = BGSAttachTechniquesUtil_ProcessTechniquesFunctor_vftable;  // src: GUESS (low) loaded but unused
                (void)unusedFunctor;
                if (_InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    ((NiRefObject*)entry)->DeleteThis();
            }
            ++index;
        } while (index < tree->children.freeIdx);
    }
    s64 result = 0;  // src: GUESS (low)
    input->SetAttachedArt((volatile long*)tree);
    if (_InterlockedExchangeAdd((volatile long*)&tree->_refCount, -1) == 1)
        return ((long long (*)(char*))(*(const BSFadeNode_vtbl**)tree)->DeleteThis)((char*)tree);
    return result;
}
