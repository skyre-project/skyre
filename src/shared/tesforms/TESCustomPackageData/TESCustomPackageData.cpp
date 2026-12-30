// TESCustomPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESCustomPackageData.h
#include "types/Character.h"
#include "types/Struct_14049ed10.h"
#include "types/Struct_14044bcd0.h"
#include "types/IAIWorldLocationHandle.h"
#include "types/BGSPackageDataLocation.h"
#include "types/BGSProcedureTyped.h"
#include "types/MemoryManager.h"
#include "empty_unwind_guard.h"
#include "types/TESCustomPackageData.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/IProcedureTreeItem.h"
#include "types/TESForm.h"
#include "types/TESPackageData.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESPackage.h"
#include <stddef.h>
#include "types/TESObjectREFR.h"
#include "types/BGSProcedureTreeProcedure.h"
#include <string.h>
#include "types/AIProcess.h"
#include <new>
#include "types/Struct_14044cf40.h"
#include "types/BGSTypedItem.h"

namespace {
// Struct_14049f0d0_templateForm: the fields this code uses; src: SHAPE (2 accesses, used as TESForm by the code it comes from or goes to, field names from there)
struct Struct_14049f0d0_templateForm {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A
    unsigned char _pad_1B[0x9];
    signed char packageType;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049f0d0_templateForm) == 0x25, "Struct_14049f0d0_templateForm layout");
}

namespace {
// Struct_14049f440_handleA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049f440_handleA {
    unsigned char _pad_0[0x10];
    unsigned char target[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14049f440_handleA) == 0x18, "Struct_14049f440_handleA layout");
}

namespace {
// Struct_14049f9a0_formBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049f9a0_formBase {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14049f9a0_formBase) == 0x10, "Struct_14049f9a0_formBase layout");
}

namespace {
// Struct_14049ef00_package: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049ef00_package {
    unsigned char _pad_0[0x8];
    long long dataList;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* procedureTree;                        // 20  src: GUESS (medium)
    long long nameMap;                    // 28  src: GUESS (medium)
    long long templateParent;                    // 30  src: GUESS (medium)
    unsigned short version;               // 38  src: GUESS (medium)
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_14049ef00_package) == 0x40, "Struct_14049ef00_package layout");
}

namespace {
// Struct_14049f0d0_oldNameMap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049f0d0_oldNameMap {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049f0d0_oldNameMap) == 0x10, "Struct_14049f0d0_oldNameMap layout");
}

namespace {
// Struct_14049f440_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049f440_unk08 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14049f440_unk08) == 0x60, "Struct_14049f440_unk08 layout");
}

namespace {
// Struct_14049f9a0_followPackage: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049f9a0_followPackage {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14049f9a0_followPackage) == 0x40, "Struct_14049f9a0_followPackage layout");
}

namespace {
// Struct_14049fec0_nameMap: the part of an object this function uses; src: SHAPE (a view, used as BGSPackageDataNameMap by the code it comes from or goes to, field names from there)
struct Struct_14049fec0_nameMap {
    unsigned char _pad_0[0x8];
    unsigned char nameMap[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14049fec0_nameMap) == 0x10, "Struct_14049fec0_nameMap layout");
}

namespace {
// Struct_14049f440_handleD: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049f440_handleD {
    unsigned char _pad_0[0x8];
    unsigned long long boolBits;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14049f440_handleD) == 0x10, "Struct_14049f440_handleD layout");
}

namespace {
// Struct_14049f9a0_flagsA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049f9a0_flagsA {
    unsigned char _pad_0[0x8];
    unsigned long long flags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049f9a0_flagsA) == 0x10, "Struct_14049f9a0_flagsA layout");
}

namespace {
// Struct_14049f9a0_flagsB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049f9a0_flagsB {
    unsigned char _pad_0[0x8];
    unsigned long long flagValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049f9a0_flagsB) == 0x10, "Struct_14049f9a0_flagsB layout");
}

namespace {
// Struct_14049f9a0_flagsC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049f9a0_flagsC {
    unsigned char _pad_0[0x8];
    unsigned long long flags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049f9a0_flagsC) == 0x10, "Struct_14049f9a0_flagsC layout");
}

namespace {
// Struct_14049ed10_oldNameMap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049ed10_oldNameMap {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char nameMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSPackageDataNameMap)
};
static_assert(sizeof(Struct_14049ed10_oldNameMap) == 0x10, "Struct_14049ed10_oldNameMap layout");
}

namespace {
// Struct_14049ef00_oldNameMap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049ef00_oldNameMap {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char nameMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSPackageDataNameMap)
};
static_assert(sizeof(Struct_14049ef00_oldNameMap) == 0x10, "Struct_14049ef00_oldNameMap layout");
}

namespace {
// Struct_14049f9a0_keyA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049f9a0_keyA {
    unsigned char _pad_0[0x10];
    float floatSetting;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14049f9a0_keyA) == 0x18, "Struct_14049f9a0_keyA layout");
}

// Opaque_14049ef00_treeBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049ef00_treeBase;

// Opaque_14049f360_lookupResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049f360_lookupResult;

// Opaque_14049f440_ptrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049f440_ptrA;

// Opaque_14049f440_vtblResultA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049f440_vtblResultA;

// Opaque_14049f440_vtblResultB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049f440_vtblResultB;

// Opaque_14049f9a0_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049f9a0_head;
extern "C" char vtbl_1418d5930[];
extern "C" void BGSPackageDataList_ctor(void*);  // 14044b560
extern "C" char DAT_1418d5930[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BGSPackageDataList_Load(char* a, TESFile* b, int c);  // 14044b5a0
extern "C" char* LoadProcedureTreeItem(char* a);  // 14048a1f0
#include "skd_ints.h"
#include "types/BGSPackageDataNameMap.h"
#include "global_names.h"  // global names
struct BGSTypedItem;
struct BSStringPool__Entry;
extern "C" long long BSTArray_dtor_9fd40(void* holder);  // 14049fd40
extern "C" void BGSPackageDataNameMap_Load(char* a, TESFile* b);  // 14044cfe0
namespace {
struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int* s) : slot(s), old(*s) { *s = 0x73; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void BGSPackageDataList_Copy(long long* dst, long long* src);  // 14044ba30
extern "C" BGSTypedItem* BSTCreateFactoryManager_Create(unsigned long long* keyPtr);  // 14048d100
extern "C" void BSTSmartPointer_TESCustomPackageData_SharedData_assign(void* dst, void* src);  // 14049fe00
extern "C" void BSTSmartPointer_assign_9fe60(void* dst, void* v);  // 14049fe60
extern "C" void BGSPackageDataNameMap_Copy(void* dst, void* src);  // 14044cc70
namespace {
struct TagScope_14049ef00 {
    unsigned* slot;
    unsigned old;
    TagScope_14049ef00() {
        char* tls = (char*)__readgsqword(0x58);
        slot = (unsigned*)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x73;
    }
    ~TagScope_14049ef00() { *slot = old; }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" __int64 BGSPackageDataList_InitItems(char* self, void* apOwner);  // 14044b9e0
extern "C" unsigned long long TESCustomPackageData_GetProcedureTree(long long node);  // 14049f280
extern "C" char DAT_1418d5988[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" BGSProcedureTyped* BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create(unsigned long long* key);  // 140472700
extern "C" void BGSProcedureBase_ParameterArray_SetIndexMode(char* self, Struct_14044bcd0* ctx);  // 14045c550
extern "C" long long BGSProcedureBase_ParameterArray_SetParamByUID(void* buffer, unsigned int index, char value);  // 14045c600
extern "C" char DAT_1431ec988[];
namespace {
struct Pursue {
    char* v;
    ~Pursue() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" char DAT_1431e91d8[];
extern "C" char DAT_1431e91a0[];
extern "C" long long sub_1404508f0(u64* keyPtr);
extern "C" void PackageTarget_SetTargType(unsigned char* dataRef, unsigned int typeTag);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(char* a, char* b);  // 1404a5c90
extern "C" void BGSPackageDataList_DeleteData(char* self);  // 14044c300
extern "C" long long BGSPackageDataList_Add(char* self, char* obj, unsigned char flag);  // 14044bf20
namespace {
struct StrTemp {
    char* p;
    ~StrTemp() { BSFixedString_Release((clib::BSFixedString*)&p); }
};
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* BGSPackageDataLocationWrapper_ctor(char* a, char* b);  // 14044e1e0
extern "C" void BGSProcedureBase_ParameterArray_SetPointerMode(char* self, char* a2);  // 14045c4f0
extern "C" long long BGSProcedureBase_ParameterArray_SetParam(long long* self, unsigned int index, long long value);  // 14045c5b0
extern "C" unsigned long long DAT_1431e9198;
namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct NodeWrapper {
    char pad[0x18];
    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline NodeWrapper(char* b) {
        BGSPackageDataLocationWrapper_ctor((char*)this, b);
    }
};

}
extern "C" char DAT_1418d5730[];
extern "C" void BGSPackageDataList_dtor(void* p);  // 14044b580
struct Opaque_14049f2b0_arg;
// Opaque_14044cfe0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044cfe0_owner;
extern "C" unsigned char BGSPackageDataList_GetUIDForData(void* self, void* arg);  // 14044c140
extern "C" const char* BGSPackageDataNameMap_GetName(void* table, unsigned char idx);  // 14044ce20
extern "C" char DAT_1418c44e8[];
namespace {
}
extern "C" unsigned char BGSPackageDataNameMap_SetName(void* obj, unsigned char v, long long name);  // 14044cf40
namespace {
// Struct_14049f640_singleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049f640_singleton {
    unsigned char _pad_0[0x10];
    unsigned char packageTarget[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14049f640_singleton) == 0x18, "Struct_14049f640_singleton layout");
}
namespace {
// Struct_14049f640_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049f640_unk08 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14049f640_unk08) == 0x60, "Struct_14049f640_unk08 layout");
}
namespace {
// Struct_14049f640_flagObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049f640_flagObj {
    unsigned char _pad_0[0x8];
    unsigned long long flags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049f640_flagObj) == 0x10, "Struct_14049f640_flagObj layout");
}
// Opaque_14049f640_objB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049f640_objB;
extern "C" char DAT_141b54550[];
extern "C" char DAT_141862ab0[];
extern "C" char DAT_1431ec990[];
namespace {
struct Scrap {
    char* p;
    ~Scrap() {
        ((void (*)(void*))BSFixedString_Release)(&p);
    }
};
}

// sub_14049ecc0  name: TESCustomPackageData::TESCustomPackageData  // src: LE_MAP (??0TESCustomPackageData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
TESCustomPackageData* TESCustomPackageData::Construct_14049ecc0() {
    SKD_FN(14049ecc0);
    Guard g;
    (*(void**)this) = vtbl_1418d5930;
    BGSPackageDataList_ctor(&this->data);
    this->procedureTree = 0;
    this->nameMap = 0;
    this->templateParent = 0;
    this->version = 0;
    return this;
}

// sub_14049ed10  name: TESCustomPackageData::TESCustomPackageData  // src: LE_MAP (??0TESCustomPackageData@@QAE@PAVTESFile@@UPACK_CUSTOM_DATA@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESCustomPackageData ctor: vtable, sub-init, TLS tag scope, shared-ptr refresh at +0x28.
TESCustomPackageData* TESCustomPackageData::Construct_14049ed10(TESFile* source /* src: GUESS (low) */, Struct_14049ed10* loadData /* src: GUESS (low) */) {
    SKD_FN(14049ed10);
    *(void**)this = TESCustomPackageData_vftable;
    ((char* (*)(char* a))BGSPackageDataList_ctor)((char*)&this->data);  // init embedded data list at +0x08
    volatile long* newNameMap = 0;  // src: GUESS (medium)
    this->procedureTree = nullptr;
    this->nameMap = nullptr;
    this->templateParent = nullptr;
    int* tagSlot = (int*)(*(char**)((char*)__readgsqword(0x58) + g_tls_index * 8) + 0x768);  // src: GUESS (low)
    TagScope ts(tagSlot);
    this->version = loadData->unk08;
    BGSPackageDataList_Load((char*)&this->data, source, loadData->unk00);
    unsigned int templateFormId = loadData->unk04;  // src: GUESS (medium)
    *(unsigned long long*)&this->templateParent = templateFormId;
    if (!templateFormId) {
        *(char**)&this->procedureTree = LoadProcedureTreeItem((char*)source);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESCustomPackageData* allocated = (TESCustomPackageData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (allocated)
            newNameMap = (volatile long*)((BGSPackageDataNameMap*)allocated)->Construct();
        volatile Struct_14049ed10_oldNameMap* oldNameMap = (Struct_14049ed10_oldNameMap*)this->nameMap;  // src: GUESS (medium)
        if (newNameMap != &oldNameMap->refCount) {
            if (newNameMap)
                _InterlockedIncrement(newNameMap);
            *(volatile long**)&this->nameMap = newNameMap;
            if (oldNameMap && _InterlockedExchangeAdd(&oldNameMap->refCount, -1) == 1) {
                BSTArray_dtor_9fd40((char*)&oldNameMap->nameMap);
                operator_delete_sized((void*)oldNameMap, 0x20);
            }
        }
        BGSPackageDataNameMap_Load((char*)this->nameMap, source);
    }
    return this;
}

// sub_14049ef00  name: TESCustomPackageData::Copy  // src: COMMONLIB (vtable slot 0x1: void Copy(TESPackageData* a_package, TESForm* a_form) override)
// sub_14049ef00: copy-assign object a2 into a1 under a TLS tag scope (0x73), returns shr/call result.
long long TESCustomPackageData::Copy_14049ef00(TESPackageData* package, TESForm* form) {
    SKD_FN(14049ef00);
    TagScope_14049ef00 tag;  // src: GUESS (medium)
    long long result = __readgsqword(0x58);
    if (package) {
        *(long long*)&this->templateParent = ((Struct_14049ef00_package*)package)->templateParent;
        BGSPackageDataList_Copy((long long*)&this->data, &((Struct_14049ef00_package*)package)->dataList);
        IProcedureTreeItem* srcTree = (IProcedureTreeItem*)((Struct_14049ef00_package*)package)->procedureTree;  // src: GUESS (medium)
        if (srcTree) {
            srcTree->SetParameterListToPointerMode(&((Struct_14049ef00_package*)package)->dataList, 0);
            IProcedureTreeItem* oldTree = this->procedureTree;  // src: GUESS (high)
            if (oldTree)
                ((void (*)(void*, int))(*(IProcedureTreeItem_vtbl**)(oldTree))->__vecDelDtor)(oldTree, 1);
            IProcedureTreeItem* srcTreeRef = (IProcedureTreeItem*)((Struct_14049ef00_package*)package)->procedureTree;  // src: GUESS (low)
            Opaque_14049ef00_treeBase* treeBase = (Opaque_14049ef00_treeBase*)((void* (*)(void*))(*(IProcedureTreeItem_vtbl**)(srcTreeRef))->QType)(srcTreeRef);  // src: GUESS (low)
            IProcedureTreeItem* newTree = (IProcedureTreeItem*)BSTCreateFactoryManager_Create((unsigned long long*)treeBase);  // src: GUESS (medium)
            this->procedureTree = newTree;
            newTree->Copy((char*)(((Struct_14049ef00_package*)package)->procedureTree), (char*)form);
        }
        if (this->templateParent) {
            BSTSmartPointer_TESCustomPackageData_SharedData_assign(&this->nameMap, &((Struct_14049ef00_package*)package)->nameMap);
        } else {
            volatile Struct_14049ef00_oldNameMap* oldNameMap = (Struct_14049ef00_oldNameMap*)this->nameMap;  // src: GUESS (medium)
            if (oldNameMap) {
                this->nameMap = 0;
                if (_InterlockedExchangeAdd(&oldNameMap->refCount, -1) == 1) {
                    BSTArray_dtor_9fd40((char*)&oldNameMap->nameMap);
                    operator_delete_sized((void*)oldNameMap, 0x20);
                }
            }
            if (((Struct_14049ef00_package*)package)->nameMap) {
                if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                TESCustomPackageData* allocated = (TESCustomPackageData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
                TESCustomPackageData* newNameMap = 0;  // src: GUESS (medium)
                if (allocated)
                    newNameMap = ((BGSPackageDataNameMap*)allocated)->Construct();
                BSTSmartPointer_assign_9fe60(&this->nameMap, newNameMap);
                BGSPackageDataNameMap_Copy(this->nameMap, (void*)((Struct_14049ef00_package*)package)->nameMap);
            }
        }
        this->version = ((Struct_14049ef00_package*)package)->version;
        result = form->formFlags >> 14;
        if (form->formFlags & 0x4000) {
            IProcedureTreeItem* activeTree = this->procedureTree;  // src: GUESS (low)
            if (activeTree)
                result = activeTree->SetParameterListToPointerMode(&this->data, true);
        }
    }
    return result;
}

// sub_14049f0d0  name: TESCustomPackageData::InitItem  // src: COMMONLIB (vtable slot 0x3: void InitItem(TESForm* a_form) override)
// sub_14049f0d0: resolve/replace cached refcounted entry at this+0x30 and dispatch visitor.
long long TESCustomPackageData::InitItem_14049f0d0(TESForm* form /* src: COMMONLIB (vtable slot 0x3 InitItem) */) {
    SKD_FN(14049f0d0);
    BGSPackageDataList_InitItems((char*)&this->data, form);
    if (this->templateParent) {
        long long nextProcedureTree = 0;  // src: GUESS (medium) default when template version is older
        unsigned uid /* name src: FO4_PDB */ = (long long)this->templateParent;  // name was: templateFormID (GUESS medium) low 32 bits of old template ref
        this->templateParent = nullptr;
        TESFile* resolveCtx = TESForm_GetFile(form, -1);  // src: GUESS (low)
        TESForm_AddCompileIndex(&uid, resolveCtx);
        TESForm* templateForm = TESForm_GetFormByNumericID(uid);  // src: GUESS (medium) form looked up by id
        if (templateForm) {
            if (((Struct_14049f0d0_templateForm*)templateForm)->formType == 0x4f && ((Struct_14049f0d0_templateForm*)templateForm)->packageType == 0x13) {
                TESCustomPackageData* templateData = ((TESPackage*)templateForm)->GetCustomPackageData();  // src: GUESS (medium)
                if (templateData) {
                    *(char**)&this->templateParent = (char*)templateForm;
                    if (!((*(volatile unsigned*)&templateForm->formFlags >> 3) & 1))
                        templateForm->InitItemImpl();
                    if (this->version >= templateData->version)
                        nextProcedureTree = (long long)templateData->procedureTree;
                    *(long long*)&this->procedureTree = nextProcedureTree;
                    long volatile* newNameMap = *(long volatile**)&templateData->nameMap;  // src: GUESS (medium)
                    long volatile* oldNameMap = (long volatile*)this->nameMap;  // src: GUESS (medium)
                    if (newNameMap != oldNameMap) {
                        if (newNameMap)
                            _InterlockedIncrement(newNameMap);
                        *(long volatile**)&this->nameMap = newNameMap;
                        if (oldNameMap && _InterlockedExchangeAdd(oldNameMap, -1) == 1) {
                            BSTArray_dtor_9fd40(&((Struct_14049f0d0_oldNameMap*)oldNameMap)->entries);
                            operator_delete_sized((void*)oldNameMap, 0x20);
                        }
                    }
                }
            }
        }
    }
    long long procTree = (long long)this->procedureTree;  // src: GUESS (medium)
    long long result = procTree;
    if (procTree && !this->templateParent) {
        ((IProcedureTreeItem*)procTree)->InitItem((TESPackage*)form);
        result = (long long)this->procedureTree;
    }
    struct Vis {
        void** vt;
        char b;
    };
    Vis visitor;  // src: GUESS (medium) visitor passed to slot 0x60
    visitor.vt = (void**)CustomUtils_HasForceGreetVisitor_vftable;
    TESPackage* templateParentRaw = (TESPackage*)(*(long long*)&this->templateParent);  // src: GUESS (low)
    visitor.b = 0;
    if (templateParentRaw) {
        TESCustomPackageData* templateData2 = templateParentRaw->GetCustomPackageData();  // src: GUESS (low)
        result = TESCustomPackageData_GetProcedureTree((long long)templateData2);
    }
    if (result) {
        result = ((IProcedureTreeItem*)result)->ReceiveVisitor((CustomUtils__HasForceGreetVisitor*)&visitor);
        if (visitor.b)
            *(char*)&this->alwaysRecheckConditions = 1;
    }
    TESPackage* templateParentRaw2 = (TESPackage*)(*(long long*)&this->templateParent);  // src: GUESS (low)
    if (templateParentRaw2) {
        TESCustomPackageData* templateData3 = templateParentRaw2->GetCustomPackageData();  // src: GUESS (low)
        return TESCustomPackageData_GetProcedureTree((long long)templateData3);
    }
    return result;
}

// sub_14049f360  name: TESCustomPackageData::BuildKeepAnEyeOnProcedureTree  // src: LE_MAP (?BuildKeepAnEyeOnProcedureTree@TESCustomPackageData@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14049f360: looks up "Pursue" record, initialises a1 fields, registers 4 entries on the result.
long long TESCustomPackageData::BuildKeepAnEyeOnProcedureTree() {
    SKD_FN(14049f360);
    BGSProcedureTyped* pursueForm;  // src: GUESS (medium)
    BGSProcedureTreeProcedure* handle;  // src: GUESS (medium) [retyped handle -> BGSProcedureTreeProcedure: GUESS (confidence: medium), read off the code]
    {
        // scoped so the temporary string is released before the registrations
        Pursue pursueStr;  // src: GUESS (medium)
        Opaque_14049f360_lookupResult* lookupResult = (Opaque_14049f360_lookupResult*)BSFixedString_ctor_b0f90((char**)&pursueStr, "Pursue");  // src: GUESS (medium)
        pursueForm = BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create((unsigned long long*)lookupResult);
    }
    handle = (BGSProcedureTreeProcedure*)BSTCreateFactoryManager_Create((unsigned long long*)BGSTypedItem_BGSProcedureTreeProcedure_BGSProcedureTreeConditionalItem_TypeName);
    // zero the two state fields before registering entries
    this->templateParent = nullptr;
    this->version = 0;
    handle->SetProcedure(pursueForm);
    *(void**)&this->procedureTree = handle;
    pursueForm->SetSuccessCompletesPackage(true);
    BGSProcedureBase_ParameterArray_SetIndexMode((char*)&pursueForm->parameters, (Struct_14044bcd0*)&this->data);
    BGSProcedureBase_ParameterArray_SetParamByUID(&pursueForm->parameters, 0u, 0);
    BGSProcedureBase_ParameterArray_SetParamByUID(&pursueForm->parameters, 1u, 1);
    BGSProcedureBase_ParameterArray_SetParamByUID(&pursueForm->parameters, 2u, 2);
    return BGSProcedureBase_ParameterArray_SetParamByUID(&pursueForm->parameters, 3u, 3);
}

// sub_14049f440  name: TESCustomPackageData::InitKeepAnEyeOnPackageData  // src: LE_MAP (?InitKeepAnEyeOnPackageData@TESCustomPackageData@@QAEXPAVActor@@PBVIPackageDataAIWorldLocationHandle@@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14049f440: resolves two vtable-dispatched handles, rebinds slots 0..3 on the object at a1+8.
long long TESCustomPackageData::InitKeepAnEyeOnPackageData(TESObjectREFR* srcArg /* src: GUESS (low) */, char* refA__p /* src: GUESS (low) */, char* refB__p /* src: GUESS (low) */) {
    BGSPackageDataLocation* refB = (BGSPackageDataLocation*)refB__p;
    BGSPackageDataLocation* refA = (BGSPackageDataLocation*)refA__p;
    SKD_FN(14049f440);
    unsigned outVal;  // src: GUESS (low)
    Struct_14049f440_handleA* handleA = (Struct_14049f440_handleA*)sub_1404508f0((u64*)kPackageDataRef2TypeName);  // src: GUESS (low)
    char* objA = (char*)handleA;  // src: GUESS (low)
    char* slotPtr;  // src: GUESS (low)
    if (handleA) {
        slotPtr = (char*)&handleA->target;
    } else {
        slotPtr = (char*)0x18;
        objA = (char*)8;
    }
    Opaque_14049f440_ptrA* ptrA = (Opaque_14049f440_ptrA*)*(char**)slotPtr;  // src: GUESS (low)
    PackageTarget_SetTargType((unsigned char*)ptrA, 0);
    unsigned* outHandle = srcArg->GetHandle(&outVal);  // src: GUESS (low)
    PackageTarget_SetTargReferenceHandle((char*)ptrA, (char*)outHandle);
    // vtable slot 0x58 on refA+8 yields a source object to resolve
    Opaque_14049f440_vtblResultA* vtblResultA = (Opaque_14049f440_vtblResultA*)(*(char* (**)(char*))((Struct_14049f440_unk08*)refA->unk08)->unk58)((char*)&refA->unk08);  // src: GUESS (low)
    char* handleB = (char*)sub_1404508f0((u64*)vtblResultA);  // src: GUESS (low)
    (*(void (**)(char*, char*))(*(char**)handleB + 0x18))(handleB, (char*)&refA->unk08);
    // same pattern as refA, for refB
    Opaque_14049f440_vtblResultB* vtblResultB = (Opaque_14049f440_vtblResultB*)(*(char* (**)(char*))((Struct_14049f440_unk08*)refB->unk08)->unk58)((char*)&refB->unk08);  // src: GUESS (low)
    char* handleC = (char*)sub_1404508f0((u64*)vtblResultB);  // src: GUESS (low)
    (*(void (**)(char*, char*))(*(char**)handleC + 0x18))(handleC, (char*)&refB->unk08);
    Struct_14049f440_handleD* handleD = (Struct_14049f440_handleD*)sub_1404508f0((u64*)kPackageDataBoolTypeName);  // src: GUESS (low)
    handleD->boolBits &= ~2ULL;
    BGSPackageDataList_DeleteData((char*)&this->data);
    BGSPackageDataList_Add((char*)&this->data, objA, 0);
    BGSPackageDataList_Add((char*)&this->data, handleB, 1);
    BGSPackageDataList_Add((char*)&this->data, handleC, 2);
    return BGSPackageDataList_Add((char*)&this->data, (char*)handleD, 3);
}

// sub_14049f570  name: TESCustomPackageData::BuildWarnToLeaveProcedureTree  // src: LE_MAP (?BuildWarnToLeaveProcedureTree@TESCustomPackageData@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14049f570: builds a "Pursue" lookup, stores results into *result (+0x20/+0x30/+0x38), and runs the vtable/registration sequence.
void TESCustomPackageData::BuildWarnToLeaveProcedureTree() {
    SKD_FN(14049f570);
    BGSProcedureTyped* lookup;  // src: GUESS (medium)
    {
        StrTemp tmp;  // src: GUESS (medium)
        char* pursueStr = (char*)BSFixedString_ctor_b0f90((char**)&tmp, "Pursue");  // src: GUESS (medium)
        lookup = BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create((unsigned long long*)pursueStr);
    }  // ~StrTemp: retail 0x14049f5ae releases the temp (rsp+0x40) once, here
    BGSProcedureTreeProcedure* obj = (BGSProcedureTreeProcedure*)BSTCreateFactoryManager_Create((unsigned long long*)BGSTypedItem_BGSProcedureTreeProcedure_BGSProcedureTreeConditionalItem_TypeName);  // src: GUESS (medium)
    this->templateParent = nullptr;
    this->version = 0;
    obj->SetProcedure(lookup);
    *(void**)&this->procedureTree = obj;
    lookup->SetSuccessCompletesPackage(true);
    BGSProcedureBase_ParameterArray_SetIndexMode((char*)&lookup->parameters, (Struct_14044bcd0*)&this->data);
    BGSProcedureBase_ParameterArray_SetParamByUID(&lookup->parameters, 0u, 0);
    BGSProcedureBase_ParameterArray_SetParamByUID(&lookup->parameters, 1u, 1);
    BGSProcedureBase_ParameterArray_SetParamByUID(&lookup->parameters, 3u, 2);
}

// sub_14049f9a0  name: TESCustomPackageData::CreateEscortFollowerPackage  // src: FO4_PDB (TESCustomPackageData::CreateEscortFollowerPackage, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// Reconstructed sub_14049f9a0 (FollowTo procedure builder)
void TESCustomPackageData::CreateEscortFollowerPackage(char* sourceRef /* src: GUESS (medium) */, char* callback /* src: GUESS (medium) */, float followDistance /* src: GUESS (low) */, float followRadius /* src: GUESS (low) */, bool flagSet /* src: GUESS (low) */, char flagByte /* src: GUESS (low) */) {
    SKD_FN(14049f9a0);
    BGSProcedureTyped* followPackage;  // src: GUESS (medium) - vtbl+0x108 is called on it
    {
        // retail +0x39..+0x52: the lookup takes the BSFixedString itself (RAX of sub_140eb0f90), not its chars
        FixedStr name("FollowTo");
        followPackage = BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create((unsigned long long*)&name.data);
    }
    BGSProcedureTreeProcedure* dataBlock = (BGSProcedureTreeProcedure*)BSTCreateFactoryManager_Create(&(*(unsigned long long*)&BGSTypedItem_BGSProcedureTreeProcedure_BGSProcedureTreeConditionalItem_TypeName));  // src: GUESS (low)
    this->templateParent = nullptr;
    this->version = 0;
    dataBlock->SetProcedure(followPackage);
    *(long long*)&this->procedureTree = (long long)dataBlock;
    followPackage->SetSuccessCompletesPackage(true);

    long long nodeObj = sub_1404508f0(&(*(unsigned long long*)&kPackageDataRef2TypeName));  // src: GUESS (low)
    char* nodeBase;  // src: GUESS (low)
    char** headSlot;  // src: GUESS (low)
    if (nodeObj) {
        nodeBase = (char*)nodeObj;
        headSlot = (char**)(nodeObj + 0x10);
    } else {
        headSlot = (char**)0x18;
        nodeBase = (char*)8;
    }
    Opaque_14049f9a0_head* head = (Opaque_14049f9a0_head*)*headSlot;  // src: GUESS (low)
    PackageTarget_SetTargType((unsigned char*)head, (unsigned int)nullptr);
    unsigned outVal;  // src: GUESS (low)
    unsigned* sourceBuf = ((TESObjectREFR*)sourceRef)->GetHandle(&outVal);  // src: GUESS (low)
    PackageTarget_SetTargReferenceHandle((char*)head, (char*)sourceBuf);

    Struct_14044bcd0* procList = (Struct_14044bcd0*)&this->data;  // src: GUESS (medium) - list head inside procedure
    ((unsigned char (*)(char* a1, void* a2, unsigned char a3))BGSPackageDataList_Add)((char*)procList, nodeBase, 0xFF);

    char* wrapper = nullptr;  // src: GUESS (medium) - NodeWrapper allocated when callback path runs
    if (callback) {
        AIProcess* refChild = ((Character*)sourceRef)->currentProcess;  // src: GUESS (low) [retyped member Character: GUESS (confidence: medium), read off the code]
        if (refChild) {
            TESPackage* formInfo = refChild->GetPackageThatIsRunning();  // src: GUESS (low)
            if (formInfo && formInfo->packData.packType == 0x12) {
                Struct_14049f9a0_formBase* formBase = (Struct_14049f9a0_formBase*)refChild->GetInstanceDataThatIsRunning();  // src: GUESS (low)
                uint64_t formParam = (uint64_t)formInfo->ownerQuest;  // src: GUESS (low)
                uint64_t callbackArgs[3];  // src: GUESS (low)
                callbackArgs[0] = (uint64_t)sourceRef;
                callbackArgs[1] = (uint64_t)&formBase->unk08;
                callbackArgs[2] = formParam;
                char* callbackResult = (char*)((IAIWorldLocationHandle*)callback)->AllocateLocation(callbackArgs);  // src: GUESS (low)
                wrapper = (char*)new NodeWrapper(callbackResult);
                ((unsigned char (*)(char* a1, void* a2, unsigned char a3))BGSPackageDataList_Add)((char*)procList, wrapper ? (wrapper + 8) : nullptr, 0xFF);
            }
        }
    }

    Struct_14049f9a0_keyA* keyA = (Struct_14049f9a0_keyA*)sub_1404508f0(&kPackageDataFloatTypeName);  // src: GUESS (low)
    keyA->floatSetting = followDistance;
    ((unsigned char (*)(char* a1, void* a2, unsigned char a3))BGSPackageDataList_Add)((char*)procList, keyA, 0xFF);

    Struct_14049f9a0_keyA* keyB = (Struct_14049f9a0_keyA*)sub_1404508f0(&kPackageDataFloatTypeName);  // src: GUESS (low)
    keyB->floatSetting = followRadius;
    ((unsigned char (*)(char* a1, void* a2, unsigned char a3))BGSPackageDataList_Add)((char*)procList, keyB, 0xFF);

    Struct_14049f9a0_flagsA* flagsA = (Struct_14049f9a0_flagsA*)sub_1404508f0(&(*(unsigned long long*)&kPackageDataBoolTypeName));  // src: GUESS (low)
    flagsA->flags &= ~2ULL;
    ((unsigned char (*)(char* a1, void* a2, unsigned char a3))BGSPackageDataList_Add)((char*)procList, flagsA, 0xFF);

    Struct_14049f9a0_flagsB* flagsB = (Struct_14049f9a0_flagsB*)sub_1404508f0(&(*(unsigned long long*)&kPackageDataBoolTypeName));  // src: GUESS (low)
    uint64_t flagValue = flagsB->flagValue;  // src: GUESS (low)
    if (flagSet)
        flagValue |= 2ULL;
    else
        flagValue &= ~2ULL;
    flagsB->flagValue = flagValue;
    ((unsigned char (*)(char* a1, void* a2, unsigned char a3))BGSPackageDataList_Add)((char*)procList, flagsB, 0xFF);

    Struct_14049f9a0_flagsC* flagsC = (Struct_14049f9a0_flagsC*)sub_1404508f0(&(*(unsigned long long*)&kPackageDataBoolTypeName));  // src: GUESS (low)
    flagsC->flags &= ~2ULL;
    ((unsigned char (*)(char* a1, void* a2, unsigned char a3))BGSPackageDataList_Add)((char*)procList, flagsC, 0xFF);

    *((char*)((Struct_14049f9a0_followPackage*)followPackage)->unk38) = flagByte;
    BGSProcedureBase_ParameterArray_SetPointerMode((char*)&followPackage->parameters, (char*)procList);
    int pathCount = followPackage->GetNumParamsExpected();  // src: GUESS (medium)
    BGSProcedureBase_ParameterArray_SetParam((long long*)&followPackage->parameters, pathCount - 1, 0);
    BGSProcedureBase_ParameterArray_SetParam((long long*)&followPackage->parameters, 0, (long long)nodeBase);
    BGSProcedureBase_ParameterArray_SetParam((long long*)&followPackage->parameters, 1, wrapper ? (long long)(wrapper + 8) : 0);
    BGSProcedureBase_ParameterArray_SetParam((long long*)&followPackage->parameters, 2, (long long)keyA);
    BGSProcedureBase_ParameterArray_SetParam((long long*)&followPackage->parameters, 3, (long long)keyB);
    BGSProcedureBase_ParameterArray_SetParam((long long*)&followPackage->parameters, 4, (long long)flagsA);
    BGSProcedureBase_ParameterArray_SetParam((long long*)&followPackage->parameters, 5, (long long)flagsB);
    BGSProcedureBase_ParameterArray_SetParam((long long*)&followPackage->parameters, 6, (long long)flagsC);
    BGSProcedureBase_ParameterArray_SetIndexMode((char*)&followPackage->parameters, procList);
}

// sub_14049fec0  name: TESCustomPackageData::~TESCustomPackageData  // src: COMMONLIB (vtable slot 0x0: ~TESCustomPackageData() override)
TESCustomPackageData* TESCustomPackageData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14049fec0);
    // no template parent: the procedure tree is released below
    bool noTemplateParent = this->templateParent == nullptr;  // src: GUESS (medium)
    (*(void**)this) = TESCustomPackageData_vftable;  // vtable: TESCustomPackageData
    if (noTemplateParent) {
        IProcedureTreeItem* procedureTree = this->procedureTree;
        if (procedureTree)
            ((void (*)(void*, int))(*(IProcedureTreeItem_vtbl**)(procedureTree))->__vecDelDtor)(procedureTree, 1);
    }
    BGSPackageDataNameMap* nameMap = this->nameMap;  // BSTSmartPointer refcount object
    if (nameMap && _InterlockedExchangeAdd((volatile long*)nameMap, -1) == 1) {
        BSTArray_dtor_9fd40(((Struct_14049fec0_nameMap*)nameMap)->nameMap);
        operator_delete_sized(nameMap, 0x20);
    }
    BGSPackageDataList_dtor(&this->data);  // destroy data member (BGSPackageDataList)
    (*(void**)this) = TESPackageData_vftable;  // vtable: base class
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_14049f2b0  name: TESCustomPackageData::GetName  // src: FO4_PDB (TESCustomPackageData::GetName, exact hash of the masked bytes, unique on both sides)
// Returns the name string for the lookup at this+8, or "<unknown>" when the index is 0xFF or the +0x28 table is null.
const char* TESCustomPackageData::GetName(void* apPackData__p) {
    SKD_FN(14049f2b0);
    Opaque_14049f2b0_arg* apPackData /* name src: FO4_PDB */ = (Opaque_14049f2b0_arg*)apPackData__p;
    unsigned char idx = BGSPackageDataList_GetUIDForData(&this->data, apPackData);  // src: GUESS (medium) lookup index at this+8
    if (idx == 0xFF)
        return str_Unknown_copy2;
    Opaque_14044cfe0_owner* table = (Opaque_14044cfe0_owner*)this->nameMap;  // src: GUESS (medium) table pointer at +0x28
    if (!table)
        return str_Unknown_copy2;
    return BGSPackageDataNameMap_GetName(table, idx);
}

// sub_14049f2f0  name: TESCustomPackageData::SetName  // src: FO4_PDB (TESCustomPackageData::SetName, Diaphora partial match (Local affinity, ratio 0.821), agrees with candidate rank 1)
// sub_14049f2f0: forwards to sub_14044c140(this+8, a2); if the result is not 0xFF and this->[0x28] is set, returns sub_14044cf40(obj, result, a3), else the result.
unsigned char TESCustomPackageData::SetName(long long apPackData /* name src: FO4_PDB */, long long acName /* name src: FO4_PDB */) {
    SKD_FN(14049f2f0);
    TESCustomPackageData* self /* src: GUESS (medium) */ = this;
    // 0xFF is the lookup's "not found" sentinel
    unsigned char entryIndex = ((unsigned char (*)(void* self, long long a2))BGSPackageDataList_GetUIDForData)(&self->data, apPackData);  // src: GUESS (medium)
    if (entryIndex != 0xFF) {
        Struct_14044cf40* remapTarget = (Struct_14044cf40*)self->nameMap;  // src: GUESS (medium)
        if (remapTarget)
            return BGSPackageDataNameMap_SetName(remapTarget, entryIndex, acName);  // src: GUESS (low)
    }
    return entryIndex;  // src: GUESS (low)
}

// sub_14049f640  name: TESCustomPackageData::InitWarnToLeavePackageData  // src: LE_MAP (?InitWarnToLeavePackageData@TESCustomPackageData@@QAEXPAVActor@@PBVIPackageDataAIWorldLocationHandle@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14049f640: resolves two singletons and an object from a3, then registers them via sub_14044bf20 on a1+8.
void TESCustomPackageData::InitWarnToLeavePackageData(TESObjectREFR* src /* src: GUESS (medium) */, BGSPackageDataLocation* other /* src: GUESS (medium) */) {
    SKD_FN(14049f640);
    unsigned scratch;  // src: GUESS (low)
    Struct_14049f640_singleton* singleton = (Struct_14049f640_singleton*)((char* (*)(char* p))sub_1404508f0)(kPackageDataRef2TypeName);  // src: GUESS (medium)
    char* keyA;  // src: GUESS (low)
    char* slotPtr;  // src: GUESS (low)
    if (singleton) {
        slotPtr = (char*)&singleton->packageTarget;
        keyA = (char*)singleton;
    } else {
        // fallback slot/key when the singleton lookup fails
        slotPtr = (char*)(uintptr_t)0x18;
        keyA = (char*)(uintptr_t)8;
    }
    char* target = *(char**)slotPtr;  // src: GUESS (low)
    ((void (*)(void* p, unsigned int z))PackageTarget_SetTargType)(target, 0);
    unsigned* resolved = src->GetHandle(&scratch);  // src: GUESS (low)
    ((void (*)(void* a, void* b))PackageTarget_SetTargReferenceHandle)(target, resolved);
    Opaque_14049f640_objB* objB = (Opaque_14049f640_objB*)(*(char* (**)(char*))((Struct_14049f640_unk08*)other->unk08)->unk58)((char*)&other->unk08);  // src: GUESS (low)
    char* objC = ((char* (*)(char* p))sub_1404508f0)((char*)objB);  // src: GUESS (low)
    (*(void (**)(char*, char*))(*(char**)objC + 0x18))(objC, (char*)&other->unk08);
    Struct_14049f640_flagObj* flagObj = (Struct_14049f640_flagObj*)((char* (*)(char* p))sub_1404508f0)(kPackageDataBoolTypeName);  // src: GUESS (low)
    flagObj->flags |= 2;
    ((void (*)(void* self))BGSPackageDataList_DeleteData)(&this->data);
    ((void (*)(char* self, char* p, unsigned char k))BGSPackageDataList_Add)((char*)&this->data, keyA, 0);
    ((void (*)(char* self, char* p, unsigned char k))BGSPackageDataList_Add)((char*)&this->data, objC, 1);
    return ((void (*)(char* self, char* p, unsigned char k))BGSPackageDataList_Add)((char*)&this->data, (char*)flagObj, 2);
}

// sub_14049f730  name: TESCustomPackageData::BuildWaitForDialogueProcedureTree  // src: LE_MAP (order: between 14049f2b0 and 14049f9a0, callees or strings agree)
// sub_14049f730: builds Wait/Travel state pair on a1, wires vtable links, returns flag-setter result
__int64 TESCustomPackageData::BuildWaitForDialogueProcedureTree() {
    SKD_FN(14049f730);
    BGSProcedureTyped* waitState;  // src: GUESS (low)
    BGSProcedureTyped* travelState;  // src: GUESS (low)
    BGSProcedureTreeProcedure* waitHolder;  // src: GUESS (low) [retyped waitHolder -> BGSProcedureTreeProcedure: GUESS (confidence: medium), read off the code]
    BGSProcedureTreeProcedure* travelHolder;  // src: GUESS (low) [retyped travelHolder -> BGSProcedureTreeProcedure: GUESS (confidence: medium), read off the code]
    BGSTypedItem* stateOwner;  // src: GUESS (medium) (stored at this+0x20)
    {
        Scrap s;
        char** r = (char**)((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&s.p, str_Wait);
        waitState = ((BGSProcedureTyped * (*)(void* p)) BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create)(r);
    }
    {
        Scrap s;
        char** r = (char**)((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&s.p, str_Travel);
        travelState = ((BGSProcedureTyped * (*)(void* p)) BSTCreateFactoryManager_BSFixedString_IProcedure_256_Create)(r);
    }
    waitHolder = (BGSProcedureTreeProcedure*)((BGSTypedItem * (*)(void* p)) BSTCreateFactoryManager_Create)(BGSTypedItem_BGSProcedureTreeProcedure_BGSProcedureTreeConditionalItem_TypeName);
    travelHolder = (BGSProcedureTreeProcedure*)((BGSTypedItem * (*)(void* p)) BSTCreateFactoryManager_Create)(BGSTypedItem_BGSProcedureTreeProcedure_BGSProcedureTreeConditionalItem_TypeName);
    stateOwner = ((BGSTypedItem * (*)(void* p)) BSTCreateFactoryManager_Create)(BGSTypedItem_BGSProcedureTreeSequence_BGSProcedureTreeBranch_TypeName);
    this->templateParent = 0;
    this->version = 0;
    travelHolder->SetProcedure(travelState);
    waitHolder->SetProcedure(waitState);
    *(void**)&this->procedureTree = stateOwner;
    travelState->SetSuccessCompletesPackage(true);
    (*(void (**)(void*, void*))(*(char**)stateOwner + 0x88))(stateOwner, waitHolder);
    (*(void (**)(void*, void*))(*(char**)stateOwner + 0x88))(stateOwner, travelHolder);
    ((void (*)(void* a, void* b))BGSProcedureBase_ParameterArray_SetIndexMode)(&waitState->parameters, &this->data);
    BGSProcedureBase_ParameterArray_SetParamByUID(&waitState->parameters, 0, 0);
    BGSProcedureBase_ParameterArray_SetParamByUID(&waitState->parameters, 1, 1);
    ((void (*)(void* a, void* b))BGSProcedureBase_ParameterArray_SetIndexMode)(&travelState->parameters, &this->data);
    return BGSProcedureBase_ParameterArray_SetParamByUID(&travelState->parameters, 0, 2);
}
