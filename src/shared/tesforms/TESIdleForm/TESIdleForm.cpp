// TESIdleForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESIdleForm.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "engine_slots.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/TESIdleForm.h"
#include "types/NiTLargePrimitiveArray.h"
#include "types/NiFormArray.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESFile.h"
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/BaseFormComponent.h"
#include "types/IProcedureTreeExecState.h"

namespace {
// Struct_1403b78d0_skip: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b78d0_skip {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b78d0_skip) == 0x10, "Struct_1403b78d0_skip layout");
}

namespace {
// Struct_1403ba220_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ba220_ctx {
    unsigned char _pad_0[0x8];
    char* idles;                        // 08  src: GUESS (medium)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1403ba220_ctx) == 0x18, "Struct_1403ba220_ctx layout");
}

// Opaque_1403b6ce0_copyMap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b6ce0_copyMap;

// Opaque_1403b6930_copySrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b6930_copySrc;

// Opaque_1403b6be0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b6be0_r;

// Opaque_1403b6be0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b6be0_src;

// Opaque_1403b6f40_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b6f40_p;

// Opaque_1403b8110_Destination: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b8110_Destination;
extern "C" char DAT_14185c410[];
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/TESIdleManager.h"
#include "types/LOADED_REF_DATA.h"
struct BSStringPool__Entry;
struct BGSCameraPath;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
namespace {
__forceinline void rel(void* p) {
    reinterpret_cast<void (*)(void*)>(BSFixedString_Release)(p);
}
struct Tmp {
    char* p;
    ~Tmp() { rel(this); }
};
}
struct Node;
extern "C" unsigned int DAT_14369a278;
extern "C" char* DAT_14219ded8;
extern "C" char* DAT_1421a05f0;
extern "C" void TESCondition_ClearAllConditionItems(void** listHead);  // 1404a6d90
extern "C" void TESIdleManager_RemoveAsActionRoot(char* formArray /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */);  // 1403b8f90
extern "C" NiFormArray* TESIdleManager_GetLooseIdleArray(char* owner /* src: GUESS (medium) */, TESIdleForm* form /* src: GUESS (medium) */);  // 1403b8f60
extern "C" unsigned int NiFormArray_GetIndexForForm(void* formArray /* src: GUESS (medium) */, void* form /* src: GUESS (medium) */);  // 14024aea0
extern "C" void NiTLargeArray_RemoveAt(NiTLargePrimitiveArray* array /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */);  // 140317e20
extern "C" void NiTLargeArray_Compact(NiFormArray* self);  // 14024af00
extern "C" TESIdleForm* NiFormArray_GetFormAt(NiFormArray* self, unsigned index);  // 14024aee0
extern "C" void FreeBlockAndNull(void** block /* src: GUESS (high) */);  // 14010d6a0
extern "C" void TESCondition_dtor(Node** list /* src: GUESS (medium) */);  // 1404a6810
extern "C" unsigned int TESDataHandler_GetClearingData(char* obj /* src: GUESS (low) */);  // 1401c2280
namespace {
struct Tmp_1403b6be0 {
    char* h;
};
struct Guard {
    Tmp_1403b6be0* t;
    ~Guard() { BSFixedString_Release((clib::BSFixedString*)t); }
};
}
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dfd60[];
extern "C" void* RTDynamicCast_a97da(void* p, long a, void* b, void* c, int d);  // 1415a97da
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(char* a);  // 140eaca30
static __forceinline long long map_lookup_(char* map /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    unsigned bucket = ((unsigned int (*)(char*, long long))(*(const NiTMapBase_vtbl**)map)->KeyToHashIndex)(map, key);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    char* node = ((char**)*(char**)(map + 0x10))[bucket];  // src: GUESS (low)
    while (node) {
        if (((unsigned char (*)(char*, long long, long long))(*(const NiTMapBase_vtbl**)map)->IsKeysEqual)(map, key, *(long long*)(node + 8)))  // class: GUESS (confidence: medium) (read, not recorded)
            break;
        node = *(char**)node;
    }
    long long value = 0;  // src: GUESS (medium)
    if (node) value = *(long long*)(node + 0x10);
    if (!value) value = key;
    return value;  // src: GUESS (low)
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESIdleManager_AddLoadedIdle(char* self, char* form);  // 1403b8480
extern "C" void TESCondition_Load(void** self, TESFile* apFile);  // 1404a6870
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {

static __forceinline void ReleaseFixedString(char** p) {
    BSFixedString_Release((clib::BSFixedString*)p);
}

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        ReleaseFixedString(&data);
    }
};

}
extern "C" void TESCondition_InitItem(void* a, TESForm* b);  // 1404a6940
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dfd60[];
extern "C" char TESCondition_IsTrue_a6e70(void*, void*);  // 1404a6e70
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
struct BSStr;
extern "C" char DAT_141b58020[];
extern "C" void* _alloca(size_t);
#pragma intrinsic(_alloca)
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int strcpy_s(char*, size_t, const char*);
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14182ce30[];
extern "C" long long sub_1403ba920(void* p);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSScrapArray_Push_baf10(clib::BSScrapArray<void>* self, s64* value);  // 1403baf10
extern "C" void TESCondition_IsTrue_a6e20(void* self, void* p2, void* p3);  // 1404a6e20
extern "C" void ConditionCheckParams_ctor_a6660(void*, long long, long long, char*);  // 1404a6660
extern "C" char TESCondition_EvaluateChain(void*, void*, void*);  // 1403ba390
// Opaque_1403b7650_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b7650_child;
namespace {
// Struct_1403b8b50_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b8b50_cur {
    unsigned char _pad_0[0x8];
    char* entryValue;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b8b50_cur) == 0x18, "Struct_1403b8b50_cur layout");
}
namespace {
// Struct_1403b8b50_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b8b50_child {
    unsigned char _pad_0[0x8];
    void* forms;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned int count;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char otherArray[0x8];           // 20  src: GUESS (low)
    void* otherForms;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x4];
    unsigned int otherCount;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b8b50_child) == 0x38, "Struct_1403b8b50_child layout");
}

// sub_1403b6930  name: TESIdleForm::TESIdleForm  // src: GUESS (confidence: high) (sets vtable at offset 0, inits base and member fields, returns this)
// TESIdleForm-style ctor: sets vtable, inits sub-objects and fields, releases a stack temp, returns this.
TESIdleForm* TESIdleForm::Construct() {
    SKD_FN(1403b6930);
    this->TESForm::Construct();
    *(void**)this = TESIdleForm_vftable;
    TESCondition_ctor((char*)&this->conditions);
    this->animFileName.data = nullptr;
    Tmp t;  // src: GUESS (medium) stack BSFixedString temp, released by ~Tmp
    t.p = (char*)&this->animEventName;
    Opaque_1403b6930_copySrc* copySrc = (Opaque_1403b6930_copySrc*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) global string source
    BSFixedString_ctor_b1040((void**)&this->animEventName, (void* const*)copySrc);
    this->formEditorID.data = nullptr;
    *(int*)&this->formEditorID.size = 0;
    this->formType = 0x4E;
    this->childIdles = nullptr;
    *(short*)&this->data.loopMin = 0;
    this->data.replayDelay = 0;
    this->data.flags = 0;
    this->parentIdle = nullptr;
    this->prevIdle = nullptr;
    char** nameTmp = BSFixedString_ctor_b0f90((char**)&t, 0);  // src: GUESS (low) temp string result
    BSFixedString_MoveAssign((char*)&this->animFileName, (char*)nameTmp);
    rel(&t);
    BSFixedString_ctor_b0f90((char**)&t, 0);
    void* globalStr = InputEvent_QUserEvent_7eed0();  // src: GUESS (low) global string source
    BSFixedString_assign_b11e0((char**)&t, (char**)globalStr);
    BSFixedString_assign_b11e0((char**)&this->animEventName, (char**)&t);
    return this;
}

// sub_1403b6a20  name: TESIdleForm::ReleaseMembers  // src: GUESS (confidence: medium) (Body unregisters from parent/array, frees child list and string/anim members, then tail-calls base d)
// TESIdleForm-style dtor: unregister, release array at +0x30, tear down members, tail-call base dtor.
void** TESIdleForm::ReleaseMembers() {
    SKD_FN(1403b6a20);
    (*(void**)this) = TESIdleForm_vftable;
    ModuleTlsBlock* threadLocals = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) thread-local block
    if (threadLocals->constructingObject) {
        if ((unsigned char)(this->formFlags >> 3) & 1) {
            TESIdleForm* parent = this->parentIdle;  // src: GUESS (low)
            if (parent)
                parent->RemoveChildIdle_1403b7ea0((BGSCameraPath*)this);  // unregister from parent idle
        }
    }
    TESCondition_ClearAllConditionItems((void**)&this->conditions);
    if (!TESDataHandler_GetClearingData(g_pTESDataHandler)) {
        TESIdleForm* parentIdle = this->parentIdle;
        if (parentIdle) {
            parentIdle->RemoveChildIdle_1403b7ea0((BGSCameraPath*)this);
        } else {
            TESIdleManager_RemoveAsActionRoot(TESIdleManager_pInstance, this);
            NiFormArray* idleArr = TESIdleManager_GetLooseIdleArray(TESIdleManager_pInstance, this);  // src: GUESS (medium) idle form array
            NiFormArray* arr = idleArr;  // src: GUESS (medium) same array, kept for release
            if (idleArr) {
                unsigned int slot = NiFormArray_GetIndexForForm(idleArr, this);  // src: GUESS (low) index in array
                if (slot != 0xFFFFFFFF) {
                    NiTLargeArray_RemoveAt(arr, slot);
                    NiTLargeArray_Compact(arr);
                }
            }
        }
    }
    NiFormArray* childArr = this->childIdles;  // src: GUESS (medium) child idle array, raw access kept
    if (childArr) {
        unsigned int count = childArr->_freeIdx;  // src: GUESS (medium) element count
        if (count) {
            for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) loop index
                NiFormArray* childList = this->childIdles;  // src: GUESS (low)
                if (childList) {
                    TESIdleForm* child = childList->GetFormAt(i);  // src: GUESS (medium) child idle
                    if (child) {
                        child->parentIdle = 0;
                        child->__vecDelDtor(1);
                    }
                }
            }
            childArr = this->childIdles;
        }
        unsigned int j = 0;  // src: GUESS (high) loop index
        for (; j < childArr->_freeIdx; j = j + 1)
            ((void**)childArr->_data)[(size_t)j] = 0;
        *(void**)&childArr->_freeIdx = 0;
        NiFormArray* childOwner = this->childIdles;  // src: GUESS (low) owner of child array
        if (childOwner)
            ((void (*)(void*, int))(*(NiFormArray_vtbl**)(childOwner))->vf0)(childOwner, 1);
        this->childIdles = 0;
    }
    FreeBlockAndNull((void**)&this->formEditorID);
    BSFixedString_Release(&this->animEventName);
    BSFixedString_Release(&this->animFileName);
    TESCondition_dtor((Node**)&this->conditions);
    return (void**)this->TESForm::Destruct();
}

// sub_1403b6be0  name: TESIdleForm::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// Initializes a 0x58-byte record at self (zeroed fields, two temps via sub_140eb0f90/1250/11e0) and releases the temp.
void TESIdleForm::InitializeData() {
    SKD_FN(1403b6be0);
    Tmp_1403b6be0 tmp;  // src: GUESS (low) temp string holder
    Guard guard{&tmp};  // src: GUESS (low) RAII release of tmp
    *(unsigned short*)&this->data.loopMin = 0;
    this->data.replayDelay = 0;
    this->data.flags = 0;
    this->parentIdle = nullptr;
    this->prevIdle = nullptr;
    Opaque_1403b6be0_r* r = (Opaque_1403b6be0_r*)BSFixedString_ctor_b0f90((char**)&tmp, 0);  // src: GUESS (low) returned string handle
    BSFixedString_MoveAssign((char*)&this->animFileName, (char*)r);
    BSFixedString_Release((clib::BSFixedString*)&tmp);
    BSFixedString_ctor_b0f90((char**)&tmp, 0);
    Opaque_1403b6be0_src* src = (Opaque_1403b6be0_src*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) second source object
    BSFixedString_assign_b11e0((char**)&tmp, (char**)src);
    BSFixedString_assign_b11e0((char**)&this->animEventName, (char**)&tmp);
}

// sub_1403b6c80  name: TESIdleForm::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_1403b6c80: TLS-gated notify on a1 (if flag 0x8 set and a1->+0x38 non-null), then tail-call sub_1404a6d90(a1+0x20)
void TESIdleForm::ClearData() {
    SKD_FN(1403b6c80);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tls->constructingObject) {
        if ((this->formFlags >> 3) & 1) {
            TESIdleForm* parent = this->parentIdle;  // src: GUESS (medium)
            if (parent)
                parent->RemoveChildIdle_1403b7ea0((BGSCameraPath*)this);
        }
    }
    return (void)(TESCondition_ClearAllConditionItems((void**)&this->conditions));
}

// sub_1403b6ce0  name: TESIdleForm::CreateDuplicateForm  // src: COMMONLIB (vtable slot 0x9: TESForm* CreateDuplicateForm(bool a_createEditorID, NiTPointerMap<TESForm*, TESForm*>* a_copyMap) override)
// sub_1403b6ce0: dual map lookup into result node, then resize/refresh of slot array from a1+0x30.
long long TESIdleForm::CreateDuplicateForm(long long createEditorID /* src: GUESS (high) */, Opaque_1403b6ce0_copyMap* copyMap /* src: GUESS (high) */) {
    SKD_FN(1403b6ce0);
    unsigned char createEditorIDByte = createEditorID;  // src: GUESS (medium)
    TESForm* dupForm = this->TESForm::CreateDuplicateForm_1401e51a0((void*)createEditorID, copyMap);  // src: GUESS (medium)
    unsigned slotIdx = 0;  // src: GUESS (medium)
    TESIdleForm* newIdle = (TESIdleForm*)RTDynamicCast_a97da(dupForm, 0, TESForm_TypeDescriptor, TESIdleForm_TypeDescriptor, 0);  // src: GUESS (medium)

    long long parentKey = (long long)this->parentIdle;  // src: GUESS (high)
    *(long long*)&newIdle->parentIdle = map_lookup_((char*)copyMap, parentKey);

    long long prevKey = (long long)this->prevIdle;  // src: GUESS (high)
    *(long long*)&newIdle->prevIdle = map_lookup_((char*)copyMap, prevKey);

    NiFormArray* childArr = this->childIdles;  // src: GUESS (medium)
    if (!childArr)
        return (long long)newIdle;
    NiTLargeArray_Compact(childArr);
    unsigned childFreeIdx = this->childIdles->_freeIdx;  // src: GUESS (medium)
    NiFormArray* newChildren = newIdle->CreateChildArray();  // src: GUESS (medium)

    if (childFreeIdx != newChildren->_capacity) {
        if (childFreeIdx < newChildren->_freeIdx) {
            unsigned clearIdx = childFreeIdx;  // src: GUESS (low)
            do {
                char* slotData = (char*)newChildren->_data;  // src: GUESS (low)
                if (((long long*)slotData)[clearIdx]) {
                    ((long long*)slotData)[clearIdx] = 0;
                    --newChildren->_size;
                }
                ++clearIdx;
            } while (clearIdx < newChildren->_freeIdx);
            newChildren->_freeIdx = childFreeIdx;
        }
        char* oldSlots = (char*)newChildren->_data;  // src: GUESS (medium)
        newChildren->_capacity = childFreeIdx;
        if (childFreeIdx) {
            char* newSlots = (char*)crt_NiMalloc(8LL * childFreeIdx);  // src: GUESS (medium)
            unsigned freeIdx = newChildren->_freeIdx;  // src: GUESS (medium)
            unsigned copyIdx = 0;  // src: GUESS (low)
            *(char**)&newChildren->_data = newSlots;
            for (; copyIdx < freeIdx; freeIdx = newChildren->_freeIdx) {
                unsigned srcIdx = copyIdx++;  // src: GUESS (low)
                *(long long*)(8LL * srcIdx + (char*)newChildren->_data) = *(long long*)(8LL * srcIdx + oldSlots);
            }
            while (freeIdx < newChildren->_capacity) {
                unsigned fillIdx = freeIdx++;  // src: GUESS (low)
                *(long long*)((char*)newChildren->_data + 8LL * fillIdx) = 0;
            }
        } else {
            newChildren->_data = nullptr;
        }
        crt_NiFree(oldSlots);
    }

    if (childFreeIdx) {
        long long byteOff = 0;  // src: GUESS (low)
        do {
            void* childForm = *(void**)((char*)this->childIdles->_data + byteOff);  // src: GUESS (medium)
            long long result = (*(long long (**)(void*, unsigned int, char*))(*(char**)childForm + 0x48))(childForm, createEditorIDByte, (char*)copyMap);  // src: GUESS (medium)
            char* slots;  // src: GUESS (medium)
            if (slotIdx < newChildren->_freeIdx) {
                slots = (char*)newChildren->_data;
                long long oldVal = *(long long*)(slots + byteOff);  // src: GUESS (low)
                if (result) {
                    if (!oldVal)
                        ++newChildren->_size;
                } else if (oldVal) {
                    --newChildren->_size;
                }
            } else {
                newChildren->_freeIdx = slotIdx + 1;
                if (result)
                    ++newChildren->_size;
                slots = (char*)newChildren->_data;
            }
            *(long long*)(byteOff + slots) = result;
            ++slotIdx;
            byteOff += 8;
        } while (slotIdx < (unsigned)childFreeIdx);
    }
    return (long long)newIdle;
}

// sub_1403b6f40  name: TESIdleForm::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403b6f40: loads subrecords (EDID, VMAD, DATA, CTDA, OBND, ANAM, DNAM, ENAM) for form type 0x4E
bool TESIdleForm::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(1403b6f40);
    if (mod->GetTESForm() != 0x4E) {
        return false;
    }

    TESForm_LoadForm((char*)this, (char*)mod);

    for (unsigned tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {
        switch (tag) {
        case 0x44494445: {  // 'EDID'
            TagScope scope(0x65);  // src: GUESS (medium)
            ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium)
            Opaque_1403b6f40_p* p = (Opaque_1403b6f40_p*)buf.ptr;  // src: GUESS (medium)
            mod->ReadData(p, 0x200);
            this->SetFormEditorID((const char*)(p));
            break;
        }
        case 0x44414D56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x41544144:  // 'DATA'
            TESForm_LoadData((char*)this, mod, (char*)&this->data, 6);
            if (*(unsigned char*)&mod->isBigEndian != 0) {
                this->data.replayDelay = _rotr16(this->data.replayDelay, 8);
            }
            break;
        case 0x41445443:  // 'CTDA'
            TESCondition_Load((void**)&this->conditions, mod);
            break;
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4D414E41: {  // 'ANAM'
            union {
                u64 q;
                unsigned int d[2];
            } val;  // src: GUESS (medium) two 32-bit halves of an 8-byte ANAM payload
            val.q = 0;
            mod->ReadData(&val, 8);
            if (*(unsigned char*)&mod->isBigEndian != 0) {
                val.d[0] = _byteswap_ulong(val.d[0]);
                val.d[1] = _byteswap_ulong(val.d[1]);
            }
            *(unsigned long long*)&this->parentIdle = val.d[0];
            *(unsigned long long*)&this->prevIdle = val.d[1];
            TESIdleManager_AddLoadedIdle(TESIdleManager_pInstance, (char*)this);
            break;
        }
        case 0x4D414E44: {  // 'DNAM'
            char strBuf[0x104];  // src: GUESS (medium)
            strBuf[0] = 0;
            mod->ReadData(strBuf, 0x104);
            if (strBuf[0] != 0) {
                FixedStr fs(strBuf);  // src: GUESS (medium)
                BSFixedString_MoveAssign((char*)&this->animFileName, (char*)&fs.data);
            }
            break;
        }
        case 0x4D414E45: {  // 'ENAM'
            char strBuf[0x104];  // src: GUESS (medium)
            strBuf[0] = 0;
            mod->ReadData(strBuf, 0x104);
            if (strBuf[0] != 0) {
                FixedStr fs(strBuf);  // src: GUESS (medium)
                BSFixedString_assign_b11e0((char**)&this->animEventName, &fs.data);
            }
            break;
        }
        default:
            break;
        }

        if (!mod->NextChunk()) {
            break;
        }
    }

    return true;
}

// sub_1403b7240  name: TESIdleForm::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1403b7240: resolve form-type cast slots at +0x38/+0x40 (RTTI TESForm/TESIdleForm), vtbl+0xB0 fallback
long long TESIdleForm::InitItemImpl_1403b7240() {
    SKD_FN(1403b7240);
    unsigned itempint /* name src: FO4_PDB */;  // name was: formID (GUESS medium)
    unsigned char detailBuf[0x200];  // src: GUESS (medium)
    s64 flagsResult = this->formFlags >> 3;  // src: GUESS (low)
    if ((this->formFlags & 8) == 0) {
        TESCondition_InitItem(&this->conditions, this);
        // parent idle is stored as a 32-bit FormID at +0x38
        itempint = *(unsigned*)&this->parentIdle;
        if (itempint) {
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&itempint, ctx);
            TESForm* parentForm = TESForm_GetFormByNumericID(itempint);  // src: GUESS (medium)
            TESIdleForm* castResult = (TESIdleForm*)RTDynamicCast_a97da(parentForm, 0, desc_1420db9f8, desc_1420dfd60, 0);  // src: GUESS (medium)
            // fall back to the virtual detail string when the RTTI cast fails
            if (!castResult)
                this->GetFormDetailedString((char*)detailBuf, 0x200);
            this->parentIdle = castResult;
        }
        // previous idle is stored as a 32-bit FormID at +0x40
        itempint = *(unsigned*)&this->prevIdle;
        if (itempint) {
            TESFile* ctx2 = TESForm_GetFile(this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&itempint, ctx2);
            TESForm* prevForm = TESForm_GetFormByNumericID(itempint);  // src: GUESS (medium)
            TESIdleForm* castResult2 = (TESIdleForm*)RTDynamicCast_a97da(prevForm, 0, desc_1420db9f8, desc_1420dfd60, 0);  // src: GUESS (medium)
            if (!castResult2)
                this->GetFormDetailedString((char*)detailBuf, 0x200);
            this->prevIdle = castResult2;
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return flagsResult;  // src: GUESS (low)
}

// sub_1403b78d0  name: TESIdleForm::GetIdleToPlay  // src: LE_MAP (?GetIdleToPlay@TESIdleForm@@QAEPAV1@AAUConditionCheckParams@@PAV?$BSTSmallArray@PAUIDLE_REPLAY_DELAY@@$00@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b78d0 -- recursive search for a usable node: a node qualifies unless it is flagged (bit5 of +0x10), fails
// sub_1404a6e70(self+0x20), or is already listed in the exclusion array `skip` (entries are pointers-to-pointers compared
// against self). When it does not qualify itself (or has no children, or bit1 of +0x2a is set) the result is that
// verdict; otherwise the children of self->+0x30 (count at +0x14) are searched depth-first and the first hit wins.
char* TESIdleForm::GetIdleToPlay(void* arg, int* skip) {
    SKD_FN(1403b78d0);
    char* usable = 0;  // src: GUESS (medium)
    if (((this->formFlags >> 5) & 1) != 0 || TESCondition_IsTrue_a6e70(&this->conditions, arg) == 0) return 0;
    int hasAnimEvent = BSFixedString_length((char* const*)&this->animEventName);  // src: GUESS (low)
    if (hasAnimEvent != 0 || (this->data.flags & 10) != 0) {
        bool excluded = false;  // src: GUESS (medium)
        if (skip != 0) {
            unsigned n = skip[4];  // src: GUESS (medium)
            long long** it = 0;  // src: GUESS (medium)
            if (n != 0) it = *skip >= 0 ? (long long**)((Struct_1403b78d0_skip*)skip)->entries : (long long**)&((LOADED_REF_DATA*)skip)->unk00.data;
            for (;;) {
                long long** end = 0;  // src: GUESS (medium)
                if (n != 0) end = (*skip >= 0 ? (long long**)((Struct_1403b78d0_skip*)skip)->entries : (long long**)&((LOADED_REF_DATA*)skip)->unk00.data) + n;
                if (excluded || it == end) break;
                excluded = **it == (long long)this;
                ++it;
            }
            usable = excluded ? 0 : ((char*)this);
        } else {
            usable = (char*)this;
        }
    }
    if ((this->data.flags & 2) != 0 || this->childIdles == nullptr) return usable;
    unsigned childCount = this->childIdles->_freeIdx;  // src: GUESS (medium)
    if (childCount != 0) {
        unsigned childIndex = 0;  // src: GUESS (high)
        do {
            if (this->childIdles != nullptr) {
                TESIdleForm* child = this->childIdles->GetFormAt(childIndex);  // src: GUESS (high)
                if (child != 0) {
                    char* found = child->GetIdleToPlay(arg, skip);  // src: GUESS (high)
                    if (found != 0) return found;
                }
            }
            ++childIndex;
        } while (childIndex < childCount);
    }
    return usable;  // src: GUESS (low)
}

// sub_1403b8110  name: TESIdleForm::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
bool TESIdleForm::SetFormEditorID(const char* str /* src: GUESS (high) */) {
    SKD_FN(1403b8110);
    size_t len = -1;  // src: GUESS (medium) strlen-style count
    do {
        ++len;
    } while (str[len]);
    size_t bufSize = len + 1;  // src: GUESS (medium) length including terminator
    size_t allocSize = bufSize + 0xF;  // src: GUESS (medium) 16-byte rounded alloca size
    if (allocSize < bufSize)
        allocSize = 0xFFFFFFFFFFFFFF0ULL;
    Opaque_1403b8110_Destination* Destination = (Opaque_1403b8110_Destination*)_alloca(allocSize & 0xFFFFFFFFFFFFFFF0ULL);  // src: GUESS (medium) stack copy of str
    strcpy_s((char*)Destination, bufSize, str);
    const char* currentEditorID = *(const char**)(&this->formEditorID);  // src: GUESS (medium) formEditorID text at 0x58
    const char* compareName = str_Empty_19;  // src: GUESS (medium) default name when no editor ID is set
    if (currentEditorID)
        compareName = currentEditorID;
    bool same;  // src: GUESS (high) true when names match
    if (Destination)
        same = _stricmp(compareName, (char*)Destination) == 0;
    else
        same = currentEditorID == 0;
    if (same)
        return 0;
    // Name changed: store the new editor ID (BSString::Set).
    BSString_Set_0d710((BSStr*)(&this->formEditorID), (char*)Destination, 0);
    return 1;
}

// sub_1403b8200  name: TESIdleForm::~TESIdleForm  // src: COMMONLIB (vtable slot 0x0: ~TESIdleForm() override)
// sub_1403b8200: calls sub_1403b6a20(this); if (flags & 1) sub_1415a743c(this, 0x68); returns this.
TESIdleForm* TESIdleForm::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1403b8200);
    this->ReleaseMembers();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x68);
    return this;
}

// sub_1403b8240  name: TESIdleForm::CreateChildArray  // src: LE_MAP (?CreateChildArray@TESIdleForm@@QAEPAVNiFormArray@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b8240: lazily allocates a 0x20-byte NiFormArray into self+0x30 (vftable 0x14182ce30) and returns it.
NiFormArray* TESIdleForm::CreateChildArray() {
    SKD_FN(1403b8240);
    NiFormArray* formArray;  // src: GUESS (medium)
    try {
        formArray = this->childIdles;
        if (!formArray) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            formArray = (NiFormArray*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
            if (formArray) {
                // capacity and freeIdx are cleared together as one 8-byte store
                *(u64*)&formArray->_capacity = 0;
                formArray->_growthSize = 1;
                formArray->_size = 0;
                formArray->_data = 0;
                (*(void**)formArray) = NiFormArray_vftable;
            } else {
                formArray = 0;
            }
            this->childIdles = formArray;
        }
        return formArray;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1403b8400  name: TESIdleForm::~TESIdleForm  // src: GUESS (confidence: medium) (calls ClearChildIdles first, tears down members at +0x38/+0x48, then runs base teardown and clears a)
// sub_1403b8400: teardown of object at +0x10/+0x38/+0x48, clears global DAT_1421a05f0, returns sub_1403ba920 result.
long long TESIdleForm::Destruct() {
    SKD_FN(1403b8400);
    try {
        ((TESIdleManager*)this)->DestroyRootIdleArrays();
        if (this->parentIdle) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->parentIdle);
            *(int*)&this->animFileName.data = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->animFileName);
        BSTArrayHeapAllocator_dtor(&this->parentIdle);
        s64 teardownResult = sub_1403ba920(&this->formFlags);  // src: GUESS (medium)
        TESIdleManager_pInstance = nullptr;
        return teardownResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1403ba220  name: TESIdleForm::VisitIdleTree  // src: GUESS (confidence: medium) (recursive walk of childIdles gated by TESCondition::IsTrue, calls per-node handler when animEventNam)
// sub_1403ba220: recursive visitor over node a1 (gated by sub_1404a6e20/sub_140eb1380), recursing into child list at +0x30.
void TESIdleForm::VisitIdleTree(char* ctx /* src: GUESS (low) */) {
    SKD_FN(1403ba220);
    if (!this)
        return;
    TESIdleForm* selfValue = this;  // src: GUESS (low) node address as integer, passed by pointer below
    // TESCondition::IsTrue gate on the node's conditions
    if (((unsigned char (*)(void*, void*, void*))TESCondition_IsTrue_a6e20)(&this->conditions, *(void**)ctx, ((Struct_1403ba220_ctx*)ctx)->unk10)) {
        if ((int)BSFixedString_length((char* const*)&this->animEventName))
            BSScrapArray_Push_baf10((clib::BSScrapArray<void>*)((Struct_1403ba220_ctx*)ctx)->idles, (long long*)&selfValue);
        if (this->childIdles) {
            for (unsigned i = 0;; i++) {
                NiFormArray* children = this->childIdles;  // src: GUESS (medium) child idle list at +0x30
                if (i >= children->_freeIdx)
                    break;
                TESIdleForm* child = ((TESIdleForm**)children->_data)[i];  // src: GUESS (medium) i-th child idle
                if (child)
                    child->VisitIdleTree(ctx);
            }
        }
    }
}

// sub_1403ba2c0  name: TESIdleForm::VisitIdleTree  // src: GUESS (confidence: medium) (recurses over childIdles array at +0x30, tests a lookup table at +0x20, then notifies via sub_1403ba)
// sub_1403ba2c0 -- recursive visit: build a key from rec, test against this+0x20 table, notify via sub_1403baf10, recurse into children array at (this+0x30).
void TESIdleForm::VisitIdleTree_1403ba2c0(long long* rec /* src: GUESS (medium) rec: 4-qword visit record */) {
    SKD_FN(1403ba2c0);
    if (this && rec[2] != 0) {
        char keyBuf[64];  // src: GUESS (medium) lookup key built by sub_1404a6660
        TESIdleForm* selfPtr = this;  // src: GUESS (medium) this pointer handed to sub_1403baf10 by address
        ConditionCheckParams_ctor_a6660(keyBuf, rec[0], rec[1], 0);
        long long rec3Copy = rec[3];  // src: GUESS (low) copy of rec[3] passed by address
        if (TESCondition_EvaluateChain(&this->conditions, keyBuf, &rec3Copy)) {
            if (BSFixedString_length((char* const*)&this->animEventName) != 0) BSScrapArray_Push_baf10((clib::BSScrapArray<void>*)rec[2], (s64*)&selfPtr);
            if (this->childIdles != nullptr) {
                for (unsigned i = 0;; i++) {
                    NiFormArray* childArr = this->childIdles;  // src: GUESS (medium) children array
                    if (childArr->_freeIdx <= i) break;
                    TESIdleForm* childForm = (TESIdleForm*)(((char**)*(char**)&childArr->_data)[i]);  // src: GUESS (medium) child idle at index i
                    if (childForm) childForm->VisitIdleTree_1403ba2c0(rec);
                }
            }
        }
    }
}

// sub_1403b7650  name: TESIdleForm::CheckParents  // src: FO4_PDB (TESIdleForm::CheckParents, obj order: same position between paired neighbours, sim 0.78)
// sub_1403b7650: recursive form/idle-list visitor; refreshes cached entries via vtable+0xB0 and returns all-match flag.
char TESIdleForm::CheckParents(NiTLargePrimitiveArray* apParentArray /* name src: FO4_PDB */) {
    SKD_FN(1403b7650);
    if (!apParentArray)
        return 0;
    char allMatch = 1;  // src: GUESS (high) returned as the result flag
    char detail[0x200];  // scratch buffer for GetFormDetailedString (src: GUESS (low))
    TESIdleForm* parent = this->parentIdle;  // src: GUESS (low)
    if (parent && (char*)parent->childIdles != (char*)apParentArray) {
        this->GetFormDetailedString(detail, 0x200);
        allMatch = 0;
    }
    int index = ((int (*)(char* a, char* b))NiFormArray_GetIndexForForm)((char*)apParentArray, (char*)this);  // src: GUESS (medium) position of this in list
    if (index == -1) {
        this->GetFormDetailedString(detail, 0x200);
        allMatch = 0;
    }
    TESIdleForm* prev = this->prevIdle;  // src: GUESS (low)
    if (prev && (!index || *(char**)((char*)apParentArray->_data + 8 * (unsigned)(index - 1)) != (char*)prev)) {
        this->GetFormDetailedString(detail, 0x200);
        allMatch = 0;
        this->prevIdle = (TESIdleForm*)*(char**)((char*)apParentArray->_data + 8 * (unsigned)(index - 1));
    }
    NiFormArray* children = this->childIdles;  // src: GUESS (low)
    if (children) {
        NiTLargeArray_Compact(children);  // src: GUESS (low) NiFormArray::Compact
        unsigned count = this->childIdles->_freeIdx;  // src: GUESS (low)
        if (count) {
            size_t remaining = count;  // src: GUESS (low)
            size_t offset = 0;  // src: GUESS (low)
            do {
                Opaque_1403b7650_child* child = (Opaque_1403b7650_child*)*(void**)((char*)this->childIdles->_data + offset);  // src: GUESS (low)
                TESIdleForm* match = (TESIdleForm*)RTDynamicCast_a97da(child, 0, TESForm_TypeDescriptor, TESIdleForm_TypeDescriptor, 0);  // src: GUESS (low)
                if (match) {
                    if (!match->CheckParents(this->childIdles))  // src: GUESS (low)
                        allMatch = 0;
                }
                offset += 8;
                --remaining;
            } while (remaining);
        }
    }
    return allMatch;  // src: GUESS (low)
}

// sub_1403b8b50  name: TESIdleManager::DestroyRootIdleArrayForms  // src: LE_MAP (?DestroyRootIdleArrayForms@TESIdleManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sweeps the 0x18-stride record array at this+0x30: vcall slot0(1) on live entries, zero pointer arrays and counts.
void TESIdleForm::ClearAnimationRecords() {
    SKD_FN(1403b8b50);
    char* records = (char*)this->childIdles;  // src: GUESS (medium)
    char* endSentinel = 0;  // src: GUESS (medium)
    Struct_1403b8b50_cur* cur = 0;  // src: GUESS (medium)
    char* limit = 0;  // src: GUESS (medium)
    bool found;  // src: GUESS (medium)

    if (records)
        endSentinel = records + 0x18ULL * this->formID;

    if (records) {
        found = false;
        cur = (Struct_1403b8b50_cur*)records;
        limit = records + 0x18ULL * this->formID;
        do {
            if ((char*)cur >= limit)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    while ((char*)cur != endSentinel) {
        if (cur) {
            Struct_1403b8b50_child* child = (Struct_1403b8b50_child*)cur->entryValue;  // src: GUESS (medium)
            if (child) {
                unsigned int count = child->count;  // src: GUESS (medium)
                unsigned int i = 0;  // src: GUESS (medium)
                if (count) {
                    do {
                        BaseFormComponent* entry = ((TESIdleForm * (*)(void* p, unsigned int idx)) NiFormArray_GetFormAt)(child, i);  // src: GUESS (medium)
                        if (entry)
                            entry->__vecDelDtor(1);
                        ++i;
                    } while (i < count);
                    count = child->count;
                }

                unsigned int j = 0;  // src: GUESS (medium)
                if (count) {
                    do {
                        size_t idx = j++;  // src: GUESS (medium)
                        ((unsigned long long*)child->forms)[idx] = 0;
                    } while (j < child->count);
                }
                *(unsigned long long*)&child->count = 0;

                unsigned int k = 0;  // src: GUESS (medium)
                unsigned int count2 = child->otherCount;  // src: GUESS (medium)
                if (count2) {
                    do {
                        BaseFormComponent* entry2 = ((TESIdleForm * (*)(void* p, unsigned int idx)) NiFormArray_GetFormAt)(&child->otherArray, k);  // src: GUESS (medium)
                        if (entry2)
                            entry2->__vecDelDtor(1);
                        ++k;
                    } while (k < count2);
                    count2 = child->otherCount;
                }

                unsigned int m = 0;  // src: GUESS (medium)
                if (count2) {
                    do {
                        size_t idx2 = m++;  // src: GUESS (medium)
                        ((unsigned long long*)child->otherForms)[idx2] = 0;
                    } while (m < child->otherCount);
                }
                *(unsigned long long*)&child->otherCount = 0;
            }
        }
        do
            ++cur;
        while ((char*)cur < limit && !cur->next);
    }
}

// sub_1403b7b60  name: TESIdleForm::GetChildCount  // src: FO4_PDB (TESIdleForm::GetChildCount, Diaphora partial match (Local affinity, ratio 0.878), agrees with candidate rank 1)
// sub_1403b7b60: returns *(unsigned int*)(*(void**)((char*)a1 + 0x30) + 0x14) or 0 if null
unsigned int TESIdleForm::GetChildCount() {
    SKD_FN(1403b7b60);
    NiFormArray* p = this->childIdles;
    if (p)
        return p->_freeIdx;
    return 0;
}

// sub_1403b7b80  name: TESIdleForm::GetChildByIndex  // src: FO4_PDB (TESIdleForm::GetChildByIndex; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int TESIdleForm::GetChildByIndex() {
    SKD_FN(1403b7b80);
    char* a = (char*)this;
    char* childArray = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(childArray) != 0) {
        return ((unsigned int (*)(char*))NiFormArray_GetFormAt)(childArray);
    }
    return 0;
}
