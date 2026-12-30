// BGSCollisionLayer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCollisionLayer.h
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/BGSCollisionLayer.h"
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/_enums.h"
#include "global_names.h"  // global names

namespace {
// Struct_14031aa10_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14031aa10_h {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_14031aa10_h) == 0x14, "Struct_14031aa10_h layout");
}

// Opaque_14031a420_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14031a420_p;

namespace {
// Struct_14031a830_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14031a830_arr {
    void* layers;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14031a830_arr) == 0x18, "Struct_14031a830_arr layout");
}
extern "C" void TESDescription_ctor(char* a);  // 1401e1200
extern "C" char DAT_14182d918[];
extern "C" char DAT_14182daf8[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
typedef unsigned long long u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long TESFile_ReadUInt32_46260(TESFile* file, unsigned* out);  // 140146260
extern "C" void TESDescription_LoadDescriptionData(void* a, TESFile* b);  // 1401e12f0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size, unsigned align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStrTemp() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

}
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArray {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" void* vtbl_1417efb40;
extern "C" char DAT_14207bf08[];
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" char BSTScatterTable_Insert_1ab10(char* a1, unsigned* a2, unsigned long long* a3);  // 14031ab10
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* vt, void* a) {
        f.vtbl = vt;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = &vtbl_1417e1408;
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};
}
extern "C" char DAT_1417df548[];
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct ScrapArray_14031acb0;

// sub_14031a2e0  name: BGSCollisionLayer::BGSCollisionLayer  // src: FO4_PDB (BGSCollisionLayer::BGSCollisionLayer, name bridge: our GUESS name, sim 0.71, call graph consistent)
BGSCollisionLayer* BGSCollisionLayer::Construct() {
    SKD_FN(14031a2e0);
    this->TESForm::Construct();
    TESDescription_ctor((char*)&static_cast<TESDescription&>(*this));
    *(void**)this = BGSCollisionLayer_vftable;
    (*(void**)&static_cast<TESDescription&>(*this)) = BGSCollisionLayer_vftable_TESDescription;
    this->collisionIdx = 0xFFFFFFFFu;  // -1 sentinel: no collision layer index yet
    *(unsigned long long*)&this->debugColor.red = 0;
    this->name.data = nullptr;
    BSTArrayHeapAllocator_ctor((char*)&this->collidesWith);
    BSTArrayBase_ctor((char*)&this->collidesWith.size);
    this->formType = 0x84;
    return this;
}

// sub_14031a420  name: BGSCollisionLayer::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14031a420: form record chunk loader
bool BGSCollisionLayer::Load(TESFile* mod) {
    SKD_FN(14031a420);
    TagScope outerTag(0x65);
    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned int count = 0xFFFFFFFF;
    unsigned int chunk = mod->GetCurrentSubRecordType();
    if (chunk) {
        do {
            switch (chunk) {
            case 0x44494445: {  // 'EDID'
                TagScope innerTag(0x65);
                ScrapBuf buf(mod->actualChunkSize, 8);
                Opaque_14031a420_p* p = (Opaque_14031a420_p*)buf.ptr;
                mod->ReadData(p, 0x200u);
                this->SetFormEditorID((const char*)p);
                break;
            }
            case 0x444E424F:  // 'OBND'
                this->LoadObjectBound(mod);
                break;
            case 0x44414D56:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x43534544:  // 'DESC'
                ::TESDescription_LoadDescriptionData(this ? (&static_cast<TESDescription&>(*this)) : nullptr, mod);
                break;
            case 0x4D414E42:  // 'BNAM'
                TESFile_ReadUInt32_46260(mod, &this->collisionIdx);
                break;
            case 0x4D414E43: {  // 'CNAM'
                unsigned int n = count;
                if (n) {
                    if (MemoryManager_Instance_uiinitFence != 2) {
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        n = count;
                    }
                    u64 byteSize = 4ULL * n;
                    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
                    unsigned int* tmp = (unsigned int*)heap->Allocate(byteSize, 8);
                    unsigned int c = count;
                    mod->ReadData(tmp, 4 * c);
                    if (*(unsigned char*)&mod->isBigEndian && c) {
                        unsigned int* src = tmp;
                        unsigned int* dst = tmp;
                        u64 rem = c;
                        do {
                            *dst++ = _byteswap_ulong(*src++);
                            --rem;
                        } while (rem);
                    }
                    unsigned int want = count;
                    unsigned int newSize = want;
                    if (want) {
                        unsigned int curSize = this->collidesWith.size;
                        if (want != curSize) {
                            unsigned int cap = this->collidesWith.capacity;
                            if (want > cap) {
                                bool ok;
                                if (cap == 0) {
                                    ok = BSTArrayHeapAllocator_Allocate((void**)&this->collidesWith, want, 8);
                                } else {
                                    ok = BSTArrayHeapAllocator_Reallocate((void**)&this->collidesWith, want, curSize, 0, 0, 8);
                                }
                                want = count;
                                if (!ok)
                                    goto skip_size_set;
                            }
                            this->collidesWith.size = newSize;
                        } else {
                            this->collidesWith.size = newSize;
                        }
                    } else {
                        this->collidesWith.size = newSize;
                    }
                skip_size_set:
                    unsigned int idx = 0;
                    if (want) {
                        do {
                            ((u64*)this->collidesWith.data)[idx] = tmp[idx];
                            ++idx;
                        } while (idx < count);
                    }
                    if (MemoryManager_Instance_uiinitFence != 2) {
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    }
                    ScrapHeap* heapFree = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
                    heapFree->Deallocate((u64)tmp);
                }
                break;
            }
            case 0x4D414E46:  // 'FNAM'
                mod->ReadData(&this->debugColor, 4u);
                if (*(unsigned char*)&mod->isBigEndian)
                    *(unsigned int*)&this->debugColor.red = _byteswap_ulong(*(unsigned int*)&this->debugColor.red);
                break;
            case 0x4D414E47:  // 'GNAM'
                mod->ReadData(&this->flags, 4u);
                if (*(unsigned char*)&mod->isBigEndian)
                    this->flags = _byteswap_ulong(this->flags);
                break;
            case 0x4D414E4D: {  // 'MNAM'
                char rawStr[0x104];
                mod->ReadData(rawStr, 0x104u);
                FixedStrTemp fs(rawStr);
                BSFixedString_MoveAssign((char*)&this->name, (char*)&fs.data);
                break;
            }
            case 0x56544E49:  // 'INTV'
                mod->ReadData(&count, 4u);
                if (*(unsigned char*)&mod->isBigEndian)
                    count = _byteswap_ulong(count);
                break;
            default:
                break;
            }
            if (!mod->NextChunk())
                break;
            chunk = mod->GetCurrentSubRecordType();
        } while (chunk);
    }
    return 1;
}

// sub_14031a830  name: BGSCollisionLayer::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Reconstructed sub_14031a830 from SkyrimSE.exe 1.7.104.0
void BGSCollisionLayer::InitItemImpl() {
    SKD_FN(14031a830);
    unsigned int flags = this->formFlags;
    if (((flags >> 3) & 1) != 0)
        return;

    Struct_14031a830_arr* arr = (Struct_14031a830_arr*)&this->collidesWith;
    ScrapArrayGuard scrap;

    {
        FunctorGuard fg(&vtbl_1417efb40, &scrap.arr);
        BSTArrayBase_InitialReserve(&scrap.arr.size, (void***)&fg.f, arr->count, 8);
    }

    unsigned int count = arr->count;
    if (count) {
        uint64_t* cur = (uint64_t*)arr->layers;
        uint64_t* end = cur + count;
        while (cur != end) {
            unsigned int idx;
            {
                FunctorGuard fg(&vtbl_1417efb40, &scrap.arr);
                idx = BSTArrayBase_AddUninitialized(&scrap.arr.size, &fg.f, scrap.arr.cap, 8);
            }
            if (idx != 0xFFFFFFFFu) {
                ((uint64_t*)scrap.arr.data)[idx] = *cur;
            }
            ++cur;
        }
    }

    if (arr->layers) {
        BSTArrayHeapAllocator_Deallocate((void**)arr);
        arr->count = 0;
    }

    for (unsigned int i = 0; i < scrap.arr.size; ++i) {
        unsigned int formId = ((uint64_t*)scrap.arr.data)[i];
        TESFile* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        TESForm* form = TESForm_GetFormByNumericID(formId);
        if (form && form->formType == FormType::kCollisionLayer) {
            unsigned int idx;
            {
                FunctorGuard fg(&vtbl_1417e16e8, (char*)arr);
                idx = BSTArrayBase_AddUninitialized(&arr->count, &fg.f, arr->capacity, 8);
            }
            ((char**)arr->layers)[idx] = (char*)form;
        }
    }

    BGSCollisionLayer* selfPtr = this;
    unsigned int val30 = this->collisionIdx;
    BSTScatterTable_Insert_1ab10(CollisionLayerMap, &val30, (unsigned long long*)&selfPtr);
    TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_14031aa10  name: BGSCollisionLayer::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_14031aa10: if (*(self+0x48)) { sub_140ce0ed0(self+0x48); *(int*)(self+0x58) = 0; }
void BGSCollisionLayer::ClearData() {
    SKD_FN(14031aa10);
    Struct_14031aa10_h* h = (Struct_14031aa10_h*)&this->collidesWith;
    if (*(void**)h) {
        BSTArrayHeapAllocator_Deallocate((void**)h);
        h->unk10 = 0;
    }
}

// sub_14031aa50  name: BGSCollisionLayer::GenerateBitField  // src: FO4_PDB (BGSCollisionLayer::GenerateBitField, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.747), agrees with candidate rank 1)
// sub_14031aa50: builds a 64-bit bitmask from elements in the array at +0x48 (count at +0x58)
uint64_t BGSCollisionLayer::GenerateBitField() {
    SKD_FN(14031aa50);
    uint32_t count = this->collidesWith.size;
    uint64_t mask = 0;
    if (count) {
        char** ptr = (char**)this->collidesWith.data;
        for (uint32_t i = 0; i < count; ++i) {
            uint32_t bit = *(uint32_t*)(ptr[i] + 0x30);
            mask |= 1ULL << bit;
        }
    }
    return mask;
}

// sub_14031ae40  name: BGSCollisionLayer::~BGSCollisionLayer  // src: COMMONLIB (vtable slot 0x0: ~BGSCollisionLayer() override)
// locals: src: GUESS (confidence: high) (named from their use)
// BGSCollisionLayer scalar deleting dtor (sub_14031ae40): reset vtables, tear down members, optional free(0x60).
BGSCollisionLayer* BGSCollisionLayer::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14031ae40);
    BGSCollisionLayer* layerSelf = this;
    *(void**)layerSelf = BGSCollisionLayer_vftable;
    *(void**)&static_cast<TESDescription&>(*layerSelf) = BGSCollisionLayer_vftable_TESDescription;
    if (this->collidesWith.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&layerSelf->collidesWith);
        this->collidesWith.size = 0;
    }
    if (this->collidesWith.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&layerSelf->collidesWith);
        this->collidesWith.size = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&layerSelf->collidesWith.size);
    BSTArrayHeapAllocator_dtor(&layerSelf->collidesWith);
    BSFixedString_Release(&layerSelf->name);
    *(void**)&static_cast<TESDescription&>(*layerSelf) = BaseFormComponent_vftable;
    layerSelf->TESForm::Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(layerSelf, 0x60);
    return layerSelf;
}

// sub_14031acb0  name: BGSCollisionLayer::ReleaseData  // src: GUESS (confidence: low) (conditionally frees the buffer at +8, zeroes the +0x18 slot, then runs cleanup on it)
// sub_14031acb0: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } then sub_140ce0ca0(&a1->+0x18)
void BGSCollisionLayer::ReleaseData() {
    SKD_FN(14031acb0);
    try {
        if (this->sourceFiles.array) {
            ((void (*)(ScrapArray_14031acb0* arr))BSScrapArrayAllocator_Deallocate)((ScrapArray_14031acb0*)this);
            *(int*)&this->inGameFormFlags = 0;
            ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(&this->inGameFormFlags);
        } else {
            ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(&this->inGameFormFlags);
        }
    } catch (...) {
        throw;
    }
}
