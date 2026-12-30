// BGSListForm -- the form list (FLST): a BSTArray of forms loaded from the plugin plus, at run time, form IDs added
// by scripts (scriptAddedTempForms, scriptAddedFormCount). Class file: one method per retail function, each with
// its address tag and SKD_FN marker (docs/code-layout.md). Layout: types/BGSListForm.h (CommonLib).
#include "types/MemoryManager.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/Struct_140320210.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include "types/BGSListForm.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "form_create_load_mem_field.h"  // TagScope, ScrapBuf, the form-load helpers
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14031fbc0_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14031fbc0_array {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14031fbc0_array) == 0x18, "Struct_14031fbc0_array layout");
}

namespace {
// Struct_140320770_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140320770_buf {
    unsigned char _pad_0[0x1B];
    unsigned char headerChangeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveFormBuffer)
};
static_assert(sizeof(Struct_140320770_buf) == 0x20, "Struct_140320770_buf layout");
}

namespace {
// Struct_140320860_temp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140320860_temp {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140320860_temp) == 0x18, "Struct_140320860_temp layout");
}

// Opaque_14031fe00_editorID: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14031fe00_editorID;

// TESForm and BSTArray functions this class calls (reconstructed elsewhere)
extern "C" void TESForm_InitializeData(void* form);  // 1401e35b0: TESForm::InitDefaults (GUESS)
extern "C" void TESForm_Revert();  // 1401e5850: TESForm::Revert (empty)
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned formID);  // 1401e5860: TESForm::LookupByID
extern "C" TESFile* TESForm_GetFile(TESForm* form, int index);  // 1401e5ae0: TESForm::GetFile
extern "C" unsigned char TESForm_IsCreated(char* form);  // 1401e6010: TESForm::IsCreated (GUESS)
extern "C" void TESForm_AddCompileIndex(unsigned* formID, long long file);  // 1401e6d00: TESFile::AdjustFormID (GUESS)
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(void* saveBuf, unsigned formID, unsigned zero);  // 140639a80: BGSSaveFormBuffer::SaveFormID
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(void* saveBuf, unsigned long long form, unsigned flags);  // 140639b00: BGSSaveFormBuffer::SaveForm
extern "C" void BGSSaveGameBuffer_SaveDataEndian(void* saveBuf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00: BGSSaveFormBuffer::Save
extern "C" char* BSTArrayBase_ctor(char* sizeField);  // 140ce0970: BSTArray size field init
extern "C" void BSTArrayBase_MoveItems(void* sizeField, char* data, int dst, int src, int count, int elemSize);  // 140ce0980: BSTArray::move
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* sizeField, void* allocFunctor, unsigned capacity, unsigned elemSize);  // 140ce0a20
extern "C" char* BSTArrayBase_dtor_e0ca0(void* sizeField);  // 140ce0ca0: BSTArray size field dtor
extern "C" char* BSTArrayHeapAllocator_ctor(char* array);  // 140ce0cb0: BSTArrayHeapAllocator ctor
extern "C" void BSTArrayHeapAllocator_Deallocate(void** data) throw(...);  // 140ce0ed0: BSTArrayHeapAllocator::Free
extern "C" void BSTArrayHeapAllocator_dtor(void* array);  // 140ce0f30: BSTArrayHeapAllocator dtor
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c: operator delete(p, size)
extern "C" char DAT_141831f70[];  // BGSListForm::vftable
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable

namespace {
// the {vtable, array} pair retail passes to BSTArrayBase::AddUninitialized (sub_140ce0a20)
struct AllocatorFunctor {
    void* vtbl;
    void* array;
};
}

// sub_14031fbc0  name: BGSListForm::BGSListForm  // src: EXE (stores the BGSListForm vftable 0x141831f70 of the RTTI class; formType 0x5B)
BGSListForm* BGSListForm::Construct() {
    SKD_FN(14031fbc0);
    this->TESForm::Construct();  // TESForm::TESForm
    *(void**)this = BGSListForm_vftable;
    Struct_14031fbc0_array* array = (Struct_14031fbc0_array*)&forms;  // src: GUESS (high)
    BSTArrayHeapAllocator_ctor((char*)array);
    BSTArrayBase_ctor((char*)&array->unk10);  // forms.size
    TESForm_InitializeData(this);
    // retail's store order (formType, count, pointer) only survives with the stores written through the byte
    // pointer, as the pre-class code had them; typed member stores get rescheduled (same values, other order)
    this->formType = 0x5b;  // formType = FormType::FormList
    this->scriptAddedFormCount = 0;  // scriptAddedFormCount
    this->scriptAddedTempForms = nullptr;  // scriptAddedTempForms
    return this;
}

namespace {
struct AllocTag14031fd40 {
    unsigned old;
    AllocTag14031fd40(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~AllocTag14031fd40() { core1_tlsAllocTag = old; }
};
struct ListBuffer14031fd40 {
    void* data;
    unsigned int capacity;
    unsigned int unk0C;
    ~ListBuffer14031fd40() { BSTArrayHeapAllocator_dtor(this); }
};
struct ListCount14031fd40 {
    unsigned int size;
    ~ListCount14031fd40() { BSTArrayBase_dtor_e0ca0(this); }
};
struct FormList14031fd40 : ListBuffer14031fd40, ListCount14031fd40 {
    void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            size = 0;
        }
    }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }
    ~FormList14031fd40() { Clear(); }
};
}

// sub_14031fd40  name: BGSListForm::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// body: MUDCRAB (skyrim_shared/forms/BGSListForm_31fd40.cpp)
void BGSListForm::ClearData() throw(...) {
    SKD_FN(14031fd40);
    AllocTag14031fd40 tag(0x65);  // thread-local allocation tag
    ((FormList14031fd40*)&forms)->Clear();
    scriptAddedFormCount = 0;
    delete (FormList14031fd40*)scriptAddedTempForms;
    scriptAddedTempForms = nullptr;
}

// sub_14031fe00  name: BGSListForm::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Subrecords VMAD, EDID, OBND and LNAM (one form ID per record, appended to forms).
bool BGSListForm::Load(TESFile* mod) {
    SKD_FN(14031fe00);
    TagScope outer(0x65);
    TESForm_LoadForm(this, mod);
    TESForm_SetInitialized(this, 0);
    int tag = mod->GetCurrentSubRecordType();
    if (tag != 0) {
        do {
            switch (tag) {
            case 0x44414d56:  // VMAD
                this->LoadVMData(mod);
                break;
            case 0x44494445: {  // EDID
                TagScope scope(0x65);
                ScrapBuf buf(mod->actualChunkSize, 8);
                Opaque_14031fe00_editorID* editorID = (Opaque_14031fe00_editorID*)buf.p;
                mod->ReadData(editorID, 0x200);
                SetFormEditorID((const char*)editorID);
                break;
            }
            case 0x444e424f:  // OBND
                LoadObjectBound(mod);
                break;
            case 0x4d414e4c: {  // LNAM
                unsigned formID = 0;
                mod->ReadData(&formID, 4);
                if (*(char*)&mod->isBigEndian) formID = _byteswap_ulong(formID);
                u64 entry = formID;
                AllocatorFunctor fn;
                fn.vtbl = vtbl_1417e16e8;
                fn.array = &forms;
                unsigned idx = BSTArrayBase_AddUninitialized(&forms.size, &fn, forms.capacity, 8);
                fn.vtbl = vtbl_1417e1408;
                ((unsigned long long*)forms.data)[idx] = entry;
                break;
            }
            }
        } while (mod->NextChunk() && (tag = mod->GetCurrentSubRecordType()) != 0);
    }
    return true;
}

// sub_14031fff0  name: BGSListForm::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Resolves the form IDs Load stored in forms to forms; IDs that resolve to nothing are erased.
void BGSListForm::InitItemImpl() {
    SKD_FN(14031fff0);
    TagScope tag(0x65);
    if ((formFlags & 8) == 0) {
        unsigned count = forms.size;
        unsigned* it = nullptr;  // entry as form ID (low dword of the 8-byte slot)
        if (count) {
            it = (unsigned*)forms.data;
            while (1) {
                char* end = count ? ((char*)&((unsigned long long*)forms.data)[count]) : nullptr;
                if ((char*)it == end) break;
                unsigned formID = *it;
                TESFile* file = TESForm_GetFile(this, -1);
                TESForm_AddCompileIndex(&formID, (long long)file);
                TESForm* form = TESForm_GetFormByNumericID(formID);
                if (form) {
                    *(void**)it = form;
                    it += 2;
                    count = forms.size;
                } else {
                    char* base = (char*)forms.data;
                    long long index = ((char*)it - base) >> 3;
                    count = forms.size;
                    if (count == 1) {
                        if (base) {
                            forms.size = 0;
                            count = 0;
                        }
                    } else {
                        BSTArrayBase_MoveItems(&forms.size, base, index, (int)index + 1, count - index - 1, 8);
                        count = --forms.size;
                    }
                    if (count) {
                        it = (unsigned*)(&((unsigned long long*)forms.data)[(unsigned)index]);
                    } else {
                        count = 0;
                        it = nullptr;
                    }
                }
            }
        }
        TESForm_SetInitialized(this, 1);
    }
}

// sub_140320140  name: BGSListForm::GetItemIndex  // src: LE_MAP (?GetItemIndex@BGSListForm@@QBEHPBVTESForm@@@Z, LE matcher callgraph_x candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
unsigned BGSListForm::GetItemIndex(TESForm* form) {
    SKD_FN(140320140);
    clib::BSTArray<uint32_t>* temp = scriptAddedTempForms;
    unsigned tempCount = 0;
    if (temp && form) {
        tempCount = temp->size;
        unsigned idx = 0xffffffff;
        unsigned i = 0;
        if (tempCount != 0) {
            do {
                if (idx != 0xffffffff) return idx;
                unsigned next = i + 1;
                idx = i;
                if (((int*)temp->data)[i] != form->formID) idx = 0xffffffff;
                i = next;
            } while (i < tempCount);
            if (idx != 0xffffffff) return idx;
        }
    }
    unsigned idx = 0xffffffff;
    unsigned i = 0;
    if (forms.size != 0) {
        do {
            if (idx != 0xffffffff) return idx + tempCount;
            unsigned next = i + 1;
            idx = i;
            if (((void**)forms.data)[i] != (char*)form) idx = 0xffffffff;
            i = next;
        } while (i < forms.size);
        if (idx != 0xffffffff) return idx + tempCount;
    }
    return 0xffffffff;
}

// sub_140320210  name: BGSListForm::GetItemAtIndex  // src: FO4_PDB (BGSListForm::GetItemAtIndex, Diaphora partial match (Local affinity, ratio 0.855), agrees with candidate rank 1)
TESForm* BGSListForm::GetFormAt(unsigned index) {
    SKD_FN(140320210);
    unsigned tempCount = 0;
    Struct_140320210* temp = (Struct_140320210*)scriptAddedTempForms;
    TESForm* form;  // src: GUESS (confidence: low) (read off the code: form -> TESForm)
    if (temp && (tempCount = temp->unk10, index < tempCount) &&
        (form = TESForm_GetFormByNumericID(((unsigned*)temp->unk00)[(unsigned long long)index]), form != 0))
        return form;
    form = 0;
    if (index - tempCount < forms.size) form = (TESForm*)((long long*)forms.data)[(unsigned long long)(index - tempCount)];
    return form;
}

// sub_140320270  name: BGSListForm::GetItemAtIndex  // src: FO4_PDB (order: between 140320210 and 1403203a0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 87, here 87)
TESForm* BGSListForm::GetFormAtB(unsigned index) {
    SKD_FN(140320270);
    TESForm* result = 0;
    unsigned tempCount = 0;
    clib::BSTArray<uint32_t>* temp = scriptAddedTempForms;
    if (!temp || (tempCount = temp->size, index >= tempCount) ||
        (result = TESForm_GetFormByNumericID(((unsigned*)temp->data)[index])) == 0) {
        unsigned staticIndex = index - tempCount;
        if (staticIndex < forms.size)
            return forms.items[staticIndex];
    }
    return result;
}

// sub_1403202d0  name: BGSListForm::GetItemAtFormListIndex  // src: FO4_PDB (order: between 140320210 and 1403203a0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 19, here 19)
TESForm* BGSListForm::GetItemAtFormListIndex(unsigned index) {
    SKD_FN(1403202d0);
    if (index >= forms.size)
        return 0;
    return forms.items[index];
}

// sub_1403202f0  name: BGSListForm::ContainsOnlyType  // src: LE_MAP (?ContainsOnlyType@BGSListForm@@QBE_NW4ENUM_FORM_ID@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 6.7)
unsigned BGSListForm::ContainsOnlyType(int type) {
    SKD_FN(1403202f0);
    unsigned iterState = 0;
    u64 count = forms.size;
    unsigned char all = 1;
    char* it = count ? (char*)forms.data : 0;
    for (;;) {
        bool more = false;
        if (all) {
            iterState |= 1u;
            char* end = count ? (char*)&((unsigned long long*)forms.data)[count] : 0;
            if (it != end) more = true;
        }
        if (iterState & 1) iterState &= ~1u;
        if (!more) break;
        unsigned char match = 0;
        if ((int)(*(TESForm**)it)->formType == type) match = all;
        it += 8;
        all = match;
    }
    return (unsigned char)(all);
}

// sub_1403203a0  name: BGSListForm::RemoveAllScriptAddedForms  // src: LE_MAP (?RemoveAllScriptAddedForms@BGSListForm@@QAEXXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
void BGSListForm::RemoveAllScriptAddedForms() {
    SKD_FN(1403203a0);
    clib::BSTArray<uint32_t>* temp = scriptAddedTempForms;
    if (temp) {
        *(int*)&scriptAddedFormCount -= temp->size;
        if (temp->data) {
            BSTArrayHeapAllocator_Deallocate(&temp->data);
            temp->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&temp->size);
        BSTArrayHeapAllocator_dtor(temp);
        operator_delete_sized(temp, 0x18);
        scriptAddedTempForms = 0;
    }
    int added = scriptAddedFormCount;
    int first = forms.size - added;
    if (added) {
        do {
            int n = 1;
            if (forms.size - first == 1)
                n = forms.size - first - 1;
            BSTArrayBase_MoveItems(&forms.size, (char*)forms.data, first, forms.size - n, n, 8);
            --*(int*)&forms.size;
        } while ((*(int*)&scriptAddedFormCount)-- != 1);
    }
}

// sub_140320480  name: BGSListForm::AddScriptAddedForm  // src: FO4_PDB (order: between 1403203a0 and 140320770; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 412, here 457)
// A form from a plugin goes into forms (once); a reference or created form is kept by form ID in
// scriptAddedTempForms (allocated on first use). Either way scriptAddedFormCount grows and the change is flagged.
void BGSListForm::AddScriptAddedForm(TESForm* form) {
    SKD_FN(140320480);
    if (!form)
        return;
    if (!form->AsReference2() && !TESForm_IsCreated((char*)form)) {
        unsigned size = forms.size;
        for (unsigned i = 0; i < size; ++i) {
            if (forms.items[i] == form)
                return;
        }
        AllocatorFunctor fn;
        fn.vtbl = vtbl_1417e16e8;
        fn.array = &forms;
        unsigned idx = BSTArrayBase_AddUninitialized(&forms.size, &fn, forms.capacity, 8);
        if (idx != 0xFFFFFFFFu)
            forms.items[idx] = form;
    } else {
        clib::BSTArray<uint32_t>* temp = scriptAddedTempForms;
        if (!temp) {
            BGSListForm* mem = (BGSListForm*)MMAlloc(0x18);
            temp = mem ? (clib::BSTArray<uint32_t>*)mem->Destruct() : 0;
            scriptAddedTempForms = temp;
        } else {
            unsigned formID = form->formID;
            unsigned size = temp->size;
            for (unsigned i = 0; i < size; ++i) {
                if (temp->items[i] == formID)
                    return;
            }
        }
        unsigned formID = form->formID;
        AllocatorFunctor fn;
        fn.vtbl = vtbl_1417e16e8;
        fn.array = temp;
        unsigned idx = BSTArrayBase_AddUninitialized(&temp->size, &fn, temp->capacity, 4);
        temp->items[idx] = formID;
    }
    ++scriptAddedFormCount;
    AddChange(0x80000000u);
}

// sub_140320770  name: BGSListForm::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
void BGSListForm::SaveGame(BGSSaveFormBuffer* buf) {
    SKD_FN(140320770);
    this->TESForm::SaveGame(buf);
    if (*(int*)((Struct_140320770_buf*)buf)->headerChangeFlags < 0) {
        BGSSaveGameBuffer_SaveDataEndian(buf, &scriptAddedFormCount, 4, 4, 0);
        unsigned int** temp = (unsigned int**)scriptAddedTempForms;
        int staticAdded = scriptAddedFormCount;
        if (temp) {
            int tempCount = *((int*)temp + 4);
            unsigned int* it = tempCount ? *temp : nullptr;
            for (;;) {
                clib::BSTArray<uint32_t>* t = scriptAddedTempForms;
                unsigned n = t->size;
                unsigned int* end = n ? (t->items + n) : nullptr;
                if (it == end) break;
                BGSSaveGameBuffer_SaveFormID_39a80(buf, *it, 0);
                it++;
            }
            staticAdded -= tempCount;
        }
        unsigned i = (int)forms.size - staticAdded;
        while (i < forms.size) {
            BGSSaveGameBuffer_SaveFormID_39b00(buf, ((unsigned long long*)forms.data)[i], 0);
            i++;
        }
    }
}

// sub_140320860  name: BGSListForm::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
void BGSListForm::LoadGame(BGSLoadFormBuffer* buf) {
    SKD_FN(140320860);
    unsigned i;
    unsigned uiformID /* name src: FO4_PDB */;
    unsigned iscriptAddedFormCount /* name src: FO4_PDB */;
    void* fn[10];
    this->TESForm::LoadGame(buf);
    if ((*(int*)&buf->changeFlags) < 0) {
        if (scriptAddedFormCount) RemoveAllScriptAddedForms();
        iscriptAddedFormCount = 0;
        buf->LoadDataEndian(&iscriptAddedFormCount, 4);
        for (i = 0; i < iscriptAddedFormCount; ++i) {
            uiformID = 0;
            buf->ReadTag3((int*)&uiformID);
            TESForm* form = TESForm_GetFormByNumericID(uiformID);
            if (!form || form->AsReference2() || TESForm_IsCreated((char*)form)) {
                Struct_140320860_temp* temp = (Struct_140320860_temp*)scriptAddedTempForms;
                if (!temp) {
                    // a volatile read, as the pre-class code had it (its score against retail is higher that way)
                    if (*(volatile int*)&MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    temp = (Struct_140320860_temp*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
                    if (temp) {
                        BSTArrayHeapAllocator_ctor((char*)temp);
                        BSTArrayBase_ctor((char*)&temp->count);
                    } else {
                        temp = 0;
                    }
                    *(char**)&scriptAddedTempForms = (char*)temp;
                }
                fn[0] = vtbl_1417e16e8;
                fn[1] = temp;
                unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&temp->count, fn, temp->capacity, 4);
                fn[0] = vtbl_1417e1408;
                if (idx != 0xFFFFFFFFu)
                    *(unsigned*)(*(char**)temp + 4ull * idx) = uiformID;
                ++*(int*)&scriptAddedFormCount;
            } else {
                AddScriptAddedForm(form);
            }
        }
    }
}

// sub_140320a10  name: BGSListForm::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
void BGSListForm::Revert(BGSLoadFormBuffer* buf) {
    SKD_FN(140320a10);
    TESForm_Revert();
    if ((int)buf->oldChangeFlags < 0)
        RemoveAllScriptAddedForms();
}

// sub_140320a50  name: BGSListForm::FindItemAtIndex  // src: FO4_PDB (order: between 140320a10 and 140321200; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 87, here 87)
TESForm* BGSListForm::FindItemAtIndex(unsigned index) {
    SKD_FN(140320a50);
    TESForm* result = 0;
    unsigned tempCount = 0;
    clib::BSTArray<uint32_t>* temp = scriptAddedTempForms;
    if (!temp || (tempCount = temp->size, index >= tempCount) ||
        (result = TESForm_GetFormByNumericID(((unsigned*)temp->data)[index])) == 0) {
        unsigned staticIndex = index - tempCount;
        if (staticIndex < forms.size)
            return forms.items[staticIndex];
    }
    return result;
}

// The destructor chain the compiler inlined into the scalar deleting destructor, as retail's members see it.
extern "C" void* TESForm_dtor_e3350(void** form);  // 1401e3350: TESForm::~TESForm
namespace {
struct SlotTagScope {  // the alloc-tag guard through a pointer to the TLS slot
    unsigned* slot;
    unsigned old;
    __forceinline SlotTagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~SlotTagScope() { *slot = old; }
};
struct ArrayView {
    void* data;
    uint64_t alloc;
    uint32_t size;
    uint32_t pad;
    __forceinline void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
    __forceinline ~ArrayView() {
        Clear();
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
    static void operator delete(void* p, size_t s) noexcept { operator_delete_sized(p, s); }
};
struct FormView {
    void* vtbl;
    char pad[0x18];
    __forceinline ~FormView() { TESForm_dtor_e3350(&vtbl); }
};
struct ListFormView : FormView {
    ArrayView forms;
    ArrayView* scriptAddedTempForms;
    uint32_t scriptAddedFormCount;
    uint32_t pad44;
    __forceinline ~ListFormView() {
        vtbl = BGSListForm_vftable;
        {
            SlotTagScope scope(0x65);
            forms.Clear();
            scriptAddedFormCount = 0;
            if (scriptAddedTempForms) {
                delete scriptAddedTempForms;
            }
            scriptAddedTempForms = nullptr;
        }
    }
};
}

// sub_140320b50  name: BGSListForm::~BGSListForm  // src: COMMONLIB (vtable slot 0x0: ~BGSListForm() override; the scalar deleting destructor)
BGSListForm* BGSListForm::DeletingDtor(unsigned int flags) {
    SKD_FN(140320b50);
    ((ListFormView*)this)->ListFormView::~ListFormView();
    if (flags & 1) {
        operator_delete_sized(this, 0x48);
    }
    return this;
}

// sub_140320390  name: BGSListForm::QSizeOfArray  // src: FO4_PDB (order: between 140320210 and 1403203a0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 4, here 4)
unsigned int BGSListForm::QSizeOfArray() {
    SKD_FN(140320390);
    return this->forms.size;
}
