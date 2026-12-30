// BGSMaterialObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMaterialObject.h
#include "types/BSMaterialObject.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BGSMaterialObject.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/TESDataHandler.h"

namespace {
// Struct_140321950_form: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140321950_form {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x6D];
    unsigned char refArr[0x8];  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140321950_form) == 0x90, "Struct_140321950_form layout");
}

extern "C" void* vtbl_1418324f0[];
extern "C" void* vtbl_1418326d0[];
extern "C" void* vtbl_141832710[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403212d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403212d0_data_el {
    unsigned char buffer[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1403212d0_data_el) == 0x10, "Struct_1403212d0_data_el layout");
}

namespace {
// Struct_140321200_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140321200_arr {
    void* refs;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140321200_arr) == 0x18, "Struct_140321200_arr layout");
}
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
extern "C" void BSTArray_Clear(clib::BSTArray<void>* arr, bool freeHolder);  // 140321e60
extern "C" void BSMaterialObject_dtor_34110(void* self);  // 141534110
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct BaseTESForm {
    void* vtbl;
    char pad[0x18];
    __forceinline ~BaseTESForm() { ((TESForm*)&vtbl)->TESForm::Destruct(); }
};

struct BaseTESModel {
    void* vtbl;
    char pad[0x20];
    __forceinline ~BaseTESModel() { TESModel_dtor_ea9e0(&vtbl); }
};

struct BaseBSMaterialObject {
    void* vtbl;
    char pad[0x50];
    __forceinline ~BaseBSMaterialObject() { BSMaterialObject_dtor_34110(this); }
};

struct FileArray {
    char data[0x10];
    char size[0x8];
    __forceinline ~FileArray() {
        BSTArray_Clear((clib::BSTArray<void>*)data, true);
        BSTArrayBase_dtor_e0ca0(size);
        BSTArrayHeapAllocator_dtor(data);
    }
};

struct BGSMaterialObject_1403210b0 : BaseTESForm, BaseTESModel, BaseBSMaterialObject {
    FileArray files;

    __forceinline ~BGSMaterialObject_1403210b0() {
        BaseTESForm::vtbl = vtbl_1418324f0;
        BaseTESModel::vtbl = vtbl_1418326d0;
        BaseBSMaterialObject::vtbl = vtbl_141832710;

        unsigned* slot = &core1_tlsAllocTag;
        unsigned old = *slot;
        *slot = 0x65;

        BSTArray_Clear((clib::BSTArray<void>*)((char*)this + 0xA0), true);

        RefObj** ptrs = *(RefObj***)((char*)this + 0x88);
        if (ptrs) {
            uint32_t count = *(uint32_t*)((char*)this + 0x98);
            if (count) {
                uint64_t n = count;
                do {
                    RefObj* obj = *ptrs;
                    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                        ((NiRefObject*)obj)->DeleteThis();
                    }
                    ++ptrs;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate((void**)((char*)this + 0x88));
            *(uint32_t*)((char*)this + 0x98) = 0;
        }
        *slot = old;
    }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
namespace {
struct HeapFunctor {
    void* vt;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
    HeapFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~HeapFunctor() { vt = vtbl_1417e1408; }
};

struct Blob {
    void* data;  // src: GUESS (medium)
    unsigned size;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
};
}
extern "C" char DAT_1418324f0[];
extern "C" char DAT_1418326d0[];
extern "C" char DAT_141832710[];
extern "C" unsigned int DAT_14369a278;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct ScopeMark {
    ~ScopeMark() {}
};
}
extern "C" TESDataHandler* DAT_14219ded8;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct RC {
    void** vtbl;
    volatile long rc;
};
struct Arr {
    RC** data;
    unsigned long long pad8;
    unsigned pad[1];
};
}
namespace {
// Struct_140321560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140321560_self {
    unsigned char _pad_0[0x20];
    unsigned char model[0x68];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char properties[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140321560_self) == 0x90, "Struct_140321560_self layout");
}
namespace {
// Struct_140321560_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140321560_obj {
    unsigned char _pad_0[0x120];
    void* subRefB;                       // 120  src: GUESS (low)
    void* subRefA;                       // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140321560_obj) == 0x130, "Struct_140321560_obj layout");
}
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct RefObj_140321560 {
    void** vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x10C];
    void** unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
};
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t n, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t n, const char* src);
extern "C" int BSModelDB_Demand_c92c0(const char* a1, void* out, const void* a3);  // 140fc92c0
// 140ce0a20
namespace {
struct TagScope_140321560 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140321560(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_140321560() {
        *slot = old;
    }
};

struct RefGuard {
    RefObj_140321560* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct AllocFunctor : IAllocatorFunctor {
    __forceinline AllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {}
};

struct PtrArray {
    RefObj_140321560** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}

// sub_1403210b0  name: BGSMaterialObject::~BGSMaterialObject  // src: EXE (RTTI BGSMaterialObject; destructor stores vtbl_1418324f0)
// BGSMaterialObject::~BGSMaterialObject (destructor)
void BGSMaterialObject::Destruct() {
    SKD_FN(1403210b0);
    BGSMaterialObject_1403210b0* self = (BGSMaterialObject_1403210b0*)this;
    self->BGSMaterialObject_1403210b0::~BGSMaterialObject_1403210b0();
}

// sub_140321200  name: BGSMaterialObject::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_140321200 -- under alloc tag 0x65: clear the member at +0xA0 (sub_140321e60 with flag 1), then drop the
// reference held by every pointer of the array at +0x88 (count +0x98; refcount at +8, slot +8 of the
// vtable runs when it reaches zero), free the array and zero its count.
void BGSMaterialObject::ClearData() {
    SKD_FN(140321200);
    unsigned* tag = &core1_tlsAllocTag;  // src: GUESS (high) thread-local alloc tag slot
    unsigned saved = *tag;  // src: GUESS (medium) previous tag, restored at exit
    *tag = 0x65;
    BSTArray_Clear(&this->fileData, true);
    Struct_140321200_arr* arr = (Struct_140321200_arr*)&this->properties;  // src: GUESS (medium) pointer array field
    volatile long** refs = (volatile long**)arr->refs;  // src: GUESS (medium) array of refcounted pointers
    if (refs) {
        unsigned n = arr->count;  // src: GUESS (medium) element count
        if (n) {
            u64 remaining = n;  // src: GUESS (low) loop counter
            do {
                NiRefObject* ref = (NiRefObject*)*refs;  // src: GUESS (medium) current refcounted object
                if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                    ref->DeleteThis();
                ++refs;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)arr);
        arr->count = 0;
    }
    *tag = saved;
}

// sub_1403212d0  name: BGSMaterialObject::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403212d0 -- subrecord loader of a form (self = form, mod = load buffer) under alloc tag 0x65: base
// loader, then per subrecord: EDID, VMAD, OBND, MODL/MODT (+0x20), DATA (sub_140321a50 into +0x50) and DNAM
// (the raw payload is copied into a heap block and appended as {block, size} to the 16-byte-element array at
// +0xA0; the temporary holder is then released, retail frees a null block here). Finally sub_1401e60b0(self, 1).
bool BGSMaterialObject::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(1403212d0);
    unsigned* tagp = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned saved = *tagp;  // src: GUESS (medium)
    *tagp = 0x65;
    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned t = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
    while (t) {
        switch (t) {
        case 0x4C444F4D:  // MODL
        case 0x54444F4D:  // MODT
            TESModel_LoadModelChunk(this ? (long long*)&static_cast<TESModel&>(*this) : 0, mod);
            break;
        case 0x4D414E44: {  // DNAM
            Blob b;  // src: GUESS (medium)
            b.data = 0;
            unsigned n = mod->actualChunkSize;  // src: GUESS (medium)
            b.size = n;
            if (n) {
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                b.data = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
                mod->ReadData(b.data, n);
                unsigned i;  // src: GUESS (medium)
                {
                    HeapFunctor f((char*)&this->fileData);  // src: GUESS (medium)
                    i = BSTArrayBase_AddUninitialized(&this->fileData.size, &f, this->fileData.capacity, 0x10);
                }
                if (i != 0xFFFFFFFFu)
                    *(Blob*)((Struct_1403212d0_data_el*)this->fileData.data)[i].buffer = b;
                b.data = 0;
            }
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(b.data, false);
            break;
        }
        case 0x444E424F:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x41544144:  // DATA
            mod->ReadEndianCorrectedData((unsigned*)&this->directionalData);
            break;
        case 0x44414D56:  // VMAD
            this->LoadVMData(mod);
            break;
        case 0x44494445: {  // EDID
            unsigned prevTag = *tagp;  // src: GUESS (medium)
            *tagp = 0x65;
            unsigned long long buf;  // src: GUESS (medium)
            MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
            mod->ReadData((void*)buf, 0x200);
            this->SetFormEditorID((const char*)buf);
            MemoryManager_AutoScrapBuffer_dtor(&buf);
            *tagp = prevTag;
            break;
        }
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
        t = mod->GetCurrentSubRecordType();
    }
    TESForm_SetInitialized((char*)this, (char*)1);
    *tagp = saved;
    return 1;
}

// sub_140321c40  name: BGSMaterialObject::~BGSMaterialObject  // src: COMMONLIB (vtable slot 0x0: ~BGSMaterialObject() override)
// sub_140321c40: BGSMaterialObject init with holder-array release; optional dealloc when a2&1.
BGSMaterialObject* BGSMaterialObject::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140321c40);
    BGSMaterialObject* base = this;  // src: GUESS (high) raw byte view of the object
    ScopeMark mark;  // src: GUESS (low) RAII guard with empty dtor
    *(void**)base = BGSMaterialObject_vftable;
    *(void**)&static_cast<TESModel&>(*base) = BGSMaterialObject_vftable_TESModel;
    BSMaterialObject* modelBase = &static_cast<BSMaterialObject&>(*base);  // src: GUESS (low) embedded sub-object at 0x48
    *(void**)modelBase = BGSMaterialObject_vftable_BSMaterialObject;
    unsigned int* tag = (unsigned int*)(((char**)__readgsqword(0x58))[(unsigned long long)g_tls_index] + 0x768);  // src: GUESS (low) TLS slot flag
    unsigned int saved = *tag;  // src: GUESS (low) previous TLS flag value
    *tag = 0x65;
    BSTArray_Clear(&base->fileData, true);  // src: GUESS (low)
    void** holder = (void**)this->properties.data;  // src: GUESS (low)
    if (holder) {
        unsigned int count = this->properties.size;  // src: GUESS (medium) holder array size
        if (count) {
            u64 remaining = count;  // src: GUESS (medium) loop counter
            do {
                NiRefObject* obj = (NiRefObject*)*holder;  // src: GUESS (medium) element being released
                if (*holder && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                    obj->DeleteThis();
                ++holder;
                --remaining;
            } while (remaining);
            modelBase = &static_cast<BSMaterialObject&>(*base);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&base->properties);  // src: GUESS (low)
        this->properties.size = 0;
    }
    *tag = saved;
    BSTArray_Clear(&base->fileData, true);  // src: GUESS (low)
    BSTArrayBase_dtor_e0ca0(&base->fileData.size);
    BSTArrayHeapAllocator_dtor(&base->fileData);
    modelBase->Destruct();
    TESModel_dtor_ea9e0((void**)&static_cast<TESModel&>(*base));  // src: GUESS (low)
    base->TESForm::Destruct();  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(base, 0xb8);
    return base;  // src: GUESS (low)
}

// sub_140321950  name: BGSMaterialObject::ReleaseAllProperties  // src: FO4_PDB (?ReleaseAllProperties@BGSMaterialObject@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 10.2)
// sub_140321950 -- under alloc-tag scope 0x5f: walk the form list of the data handler
// (DAT_14219ded8: array at +0xbe0, count at +0xbf0); for every entry with type byte 0x7e, release
// all refs in its pointer array at +0x88 (count at +0x98), free the array (sub_140ce0ed0) and
// zero the count.
// static
void BGSMaterialObject::ReleaseAllProperties() {
    SKD_FN(140321950);
    TagScope allocScope(0x5f);  // src: GUESS (medium)
    TESDataHandler* dataHandler = g_pTESDataHandler;  // src: GUESS (medium)
    char** formIt = 0;  // src: GUESS (medium)
    if (dataHandler->formArrays[126].size != 0) formIt = (char**)dataHandler->formArrays[126].data;
    for (;;) {
        unsigned formCount = dataHandler->formArrays[126].size;  // src: GUESS (medium)
        char** formEnd = 0;  // src: GUESS (medium)
        if (formCount != 0) formEnd = &((char**)dataHandler->formArrays[126].data)[(unsigned long long)formCount];
        if (formIt == formEnd) break;
        Struct_140321950_form* form = (Struct_140321950_form*)*formIt;  // src: GUESS (medium)
        if (form != 0 && form->formType == 0x7e) {
            Arr* refArr = (Arr*)form->refArr;  // src: GUESS (medium)
            RC** refs = refArr->data;  // src: GUESS (medium)
            if (refs != 0) {
                unsigned refCount = refArr->pad[0];  // src: GUESS (medium)
                if (refCount != 0) {
                    u64 remaining = refCount;  // src: GUESS (medium)
                    do {
                        RC* ref = *refs;  // src: GUESS (medium)
                        if (ref != 0) {
                            // drop one reference; free the object when it was the last
                            if (_InterlockedExchangeAdd(&ref->rc, -1) == 1) ((NiRefObject*)ref)->DeleteThis();
                        }
                        ++refs;
                        --remaining;
                    } while (remaining != 0);
                }
                ((void (*)(void* arr))BSTArrayHeapAllocator_Deallocate)(refArr);
                refArr->pad[0] = 0;
            }
        }
        ++formIt;
    }
}

// sub_140321560  name: BGSMaterialObject::UpdatePropertiesFromModel  // src: FO4_PDB (?UpdatePropertiesFromModel@BGSMaterialObject@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 8.0)
// sub_140321560: loads mesh resource and appends sub-objects to array at +0x88
void BGSMaterialObject::UpdatePropertiesFromModel() {
    SKD_FN(140321560);
    Struct_140321560_self* self /* src: GUESS (high) */ = (Struct_140321560_self*)this;
    TagScope_140321560 tag(0x5F);  // src: GUESS (medium) scoped allocator tag for the mesh load
    RefGuard meshRef;  // src: GUESS (medium) holds the loaded mesh resource

    char path[0x108];  // src: GUESS (medium) "Meshes\\" + relative path buffer
    strcpy_s(path, 0x104, "Meshes\\");
    void* pathSrc = &self->model;  // src: GUESS (low) sub-object providing the relative path
    const char* relPath = (*(const char* (**)(void*))(*(char**)pathSrc + 0x20))(pathSrc);  // src: GUESS (low) relative mesh path
    strcat_s(path, 0x104, relPath);

    unsigned params[3];  // src: GUESS (low) load parameters for BSModelDB::Demand
    params[0] = 0;
    params[1] = 3;
    params[2] = 0x01010001;
    BSModelDB_Demand_c92c0(path, &meshRef.p, params);

    RefObj_140321560* meshRoot = meshRef.p;  // src: GUESS (medium) root node of the loaded mesh
    if (meshRoot && meshRoot->unk122 > 0) {
        void* child = *meshRoot->unk118;  // src: GUESS (low) first child of the mesh root
        if (child) {
            Struct_140321560_obj* obj = (Struct_140321560_obj*)(*(char* (**)(void*))(*(char**)child + 0x38))(child);  // src: GUESS (low) sub-object source
            if (obj) {
                RefObj_140321560* subRefA = (RefObj_140321560*)obj->subRefA;  // src: GUESS (low) first sub-object ref
                if (subRefA) {
                    PtrArray* arr = (PtrArray*)&self->properties;  // src: GUESS (medium) sub-object array at +0x88
                    AllocFunctor fn(arr);  // src: GUESS (low) allocator functor for the array growth
                    unsigned idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&arr->size, &fn, arr->cap, 8);  // src: GUESS (medium) slot index, 0xFFFFFFFF on failure
                    if (idx != 0xFFFFFFFF) {
                        arr->data[idx] = subRefA;
                        if (subRefA)
                            _InterlockedIncrement(&subRefA->refCount);
                    }
                }
                RefObj_140321560* subRefB = (RefObj_140321560*)obj->subRefB;  // src: GUESS (low) second sub-object ref
                if (subRefB) {
                    PtrArray* arr = (PtrArray*)&self->properties;  // src: GUESS (medium) sub-object array at +0x88
                    AllocFunctor fn(arr);  // src: GUESS (low) allocator functor for the array growth
                    unsigned idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&arr->size, &fn, arr->cap, 8);  // src: GUESS (medium) slot index, 0xFFFFFFFF on failure
                    if (idx != 0xFFFFFFFF) {
                        arr->data[idx] = subRefB;
                        if (subRefB)
                            _InterlockedIncrement(&subRefB->refCount);
                    }
                }
            }
        }
    }
}
