// BGSLensFlare: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLensFlare.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include "types/BGSLensFlare.h"
#include <intrin.h>
#include "types/TESFile.h"
#include <stddef.h>
#include <stdint.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402629c0_fieldBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402629c0_fieldBase {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402629c0_fieldBase) == 0x10, "Struct_1402629c0_fieldBase layout");
}

namespace {
// Struct_1402629c0_spritesArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402629c0_spritesArray {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402629c0_spritesArray) == 0x18, "Struct_1402629c0_spritesArray layout");
}

namespace {
// Struct_140262b20_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140262b20_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140262b20_vt) == 0x10, "Struct_140262b20_vt layout");
}

namespace {
// Struct_140262b20_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140262b20_v9 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140262b20_v9) == 0x18, "Struct_140262b20_v9 layout");
}

namespace {
// Struct_140262ea0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140262ea0_v1 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140262ea0_v1) == 0x14, "Struct_140262ea0_v1 layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_14180d480[];
extern "C" void BSTArray_dtor(clib::BSTArray<void>* array);  // 140262f20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
struct IAllocatorFunctor;
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void* BGSLensFlareSprite_ctor(char* a1);  // 140263330
extern "C" char BGSLensFlareSprite_Load(char* a1, char* a2);  // 1402633f0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct RefItem {
    Struct_140262b20_vt* vt;
    volatile long rc;
    char pad[0x58 - 0x10];

    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline RefItem() {
        BGSLensFlareSprite_ctor((char*)this);
    }
};

struct AllocFunc {
    void* vft;
    void* arr;
    __forceinline AllocFunc(void* a) : vft(&vtbl_1417e16e8), arr(a) {}
    __forceinline ~AllocFunc() {
        vft = &vtbl_1417e1408;
    }
};

}
namespace {
struct TagScope_140262e30 {
    unsigned old;
    __forceinline TagScope_140262e30(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140262e30() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// Struct_1402629c0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1402629c0_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
// sub_1402629c0  name: BGSLensFlare::BGSLensFlare  // src: FO4_PDB (??0BGSLensFlare@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 7.8)
// sub_1402629c0: BGSLensFlare ctor (base ctor, member ctors, BSTArray init, vtable + field stores)
BGSLensFlare* BGSLensFlare::Construct() {
    SKD_FN(1402629c0);
    try {
        this->TESForm::Construct();
        Struct_1402629c0_fieldBase* fieldBase = (Struct_1402629c0_fieldBase*)&this->fadeDistRadiusScale;  // fadeDistRadiusScale / colorInfluence block (src: GUESS (low))
        char* volatile hold = (char*)fieldBase;  // volatile keeps this temp store in place (src: GUESS (low))
        Struct_1402629c0_spritesArray* spritesArray = (Struct_1402629c0_spritesArray*)&fieldBase->unk08;  // sprites BSTArray at 0x28  // src: GUESS (medium)
        hold = (char*)spritesArray;
        BSTArrayHeapAllocator_ctor((char*)spritesArray);
        BSTArrayBase_ctor((char*)&spritesArray->unk10);
        Struct_1402629c0_fn ctorArgs;  // src: GUESS (low)
        ctorArgs.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        ctorArgs.owner = spritesArray;
        BSTArrayBase_InitialReserve(&spritesArray->unk10, (void***)&ctorArgs, 0x14, 8);
        *(void**)this = BGSLensFlare_vftable;
        this->formType = 0x87;
        *(unsigned int*)&this->colorInfluence = 0;
        fieldBase->unk00 = 0x3F800000u;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140262a70  name: BGSLensFlare::~BGSLensFlare  // src: GUESS (confidence: high) (puts the vtable back, releases the sprites and frees their array, then destroys the base)
// sub_140262a70: BGSLensFlare-style dtor body; releases array elements at +0x28 (count +0x38), then base dtor tail-call
void BGSLensFlare::Destruct() {
    SKD_FN(140262a70);
    ((void**)this)[0] = BGSLensFlare_vftable;
    volatile long** arr = (volatile long**)this->sprites.data;
    if (arr) {
        unsigned int n = this->sprites.size;
        if (n) {
            s64 v4 = n;
            do {
                volatile long* p = *arr;
                if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
                    ((void (*)(volatile long*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
                ++arr;
                --v4;
            } while (v4);
        }
        BSTArrayHeapAllocator_Deallocate(&this->sprites.data);
        this->sprites.size = 0;
    }
    BSTArray_dtor((clib::BSTArray<void>*)&this->sprites.data);
    this->TESForm::Destruct();
}

// sub_140262b20  name: BGSLensFlare::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140262b20: loads form subrecords (EDID, OBND, VMAD, CNAM, DNAM, LFSP) and populates refcounted array at +0x28
// locals: src: GUESS (confidence: medium) (named from their use)
bool BGSLensFlare::Load(TESFile* mod) {
    SKD_FN(140262b20);
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);
    unsigned v4 = mod->GetCurrentSubRecordType();
    if (!v4)
        return 0;

    while (true) {
        if ((int)v4 <= 0x4D414E43) {
            if ((int)v4 == 0x4D414E43) {
                mod->ReadData(&this->colorInfluence, 4u);
                if (*(unsigned char*)&mod->isBigEndian)
                    *(unsigned int*)&this->colorInfluence = _byteswap_ulong((*(unsigned*)&this->colorInfluence));
            } else if ((int)v4 == 0x44414D56) {
                this->LoadVMData(mod);
            } else if ((int)v4 == 0x44494445) {
                TagScope ts(0x65);
                ScrapBuf sb(mod->actualChunkSize, 8);
                unsigned long long p = sb.ptr;
                mod->ReadData((void*)p, 0x200u);
                this->SetFormEditorID((const char*)p);
            } else if ((int)v4 == 0x444E424F) {
                this->LoadObjectBound(mod);
            }
        } else if ((int)v4 == 0x4D414E44) {
            mod->ReadData(&this->fadeDistRadiusScale, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                *(unsigned int*)&this->fadeDistRadiusScale = _byteswap_ulong((*(unsigned*)&this->fadeDistRadiusScale));
        } else if ((int)v4 == 0x5053464C) {
            break;
        }

        if (!mod->NextChunk())
            return 0;
        v4 = mod->GetCurrentSubRecordType();
        if (!v4)
            return 0;
    }

    unsigned spriteCount = 0;
    mod->ReadData(&spriteCount, 4u);
    if (*(unsigned char*)&mod->isBigEndian)
        spriteCount = _byteswap_ulong(spriteCount);
    mod->NextChunk();

    Struct_140262b20_v9* sprites = (Struct_140262b20_v9*)&this->sprites;
    RefItem** unk00 = (RefItem**)sprites->unk00;
    if (unk00) {
        unsigned unk10 = sprites->unk10;
        if (unk10) {
            u64 remaining = unk10;
            do {
                RefItem* oldItem = *unk00;
                if (oldItem && _InterlockedExchangeAdd(&oldItem->rc, -1) == 1) {
                    ((void (*)(void*))(*(const NiRefObject_vtbl**)oldItem)->DeleteThis)(oldItem);
                }
                ++unk00;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)sprites);
        sprites->unk10 = 0;
    }

    for (unsigned i = 0; i < spriteCount; ++i) {
        RefItem* sprite = new RefItem();
        BGSLensFlareSprite_Load((char*)sprite, (char*)mod);
        unsigned slotIndex;
        {
            AllocFunc fn(((char*)sprites));
            slotIndex = BSTArrayBase_AddUninitialized(&sprites->unk10, (IAllocatorFunctor*)&fn, sprites->unk08, 8);
        }
        if (slotIndex != 0xFFFFFFFF) {
            ((RefItem**)sprites->unk00)[slotIndex] = sprite;
            if (sprite)
                _InterlockedIncrement(&sprite->rc);
        }
    }
    return 1;
}

// sub_140262e30  name: BGSLensFlare::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Sets TLS allocation tag to 0x65 and initializes the object via sub_1401e60b0 if bit 3 at +0x10 is clear.
void BGSLensFlare::InitItemImpl() {
    SKD_FN(140262e30);
    TagScope_140262e30 guard(0x65);
    unsigned int flags = this->formFlags;
    if (!((unsigned char)(flags >> 3) & 1)) {
        TESForm_SetInitialized((char*)this, (char*)1);
    }
}

// sub_140262ea0  name: BGSLensFlare::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// locals: src: GUESS (confidence: medium) (named from their use)
void BGSLensFlare::ClearData() {
    SKD_FN(140262ea0);
    Struct_140262ea0_v1* sprites = (Struct_140262ea0_v1*)&this->sprites;
    volatile long** data = (volatile long**)this->sprites.data;
    if (data) {
        unsigned int size = this->sprites.size;
        if (size) {
            s64 remaining = size;
            do {
                NiRefObject* refObject = (NiRefObject*)*data;
                if (refObject) {
                    if (_InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) == 1)
                        refObject->DeleteThis();
                }
                ++data;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)sprites);
        sprites->unk10 = 0;
    }
}

// sub_140263000  name: BGSLensFlare::~BGSLensFlare  // src: COMMONLIB (vtable slot 0x0: ~BGSLensFlare() override)
// locals: src: GUESS (confidence: medium) (named from their use)
void* BGSLensFlare::DeletingDtor(unsigned char flags) {
    SKD_FN(140263000);
    TESForm* self = this;
    *(void**)self = BGSLensFlare_vftable;
    volatile signed __int32** data = (volatile signed __int32**)this->sprites.data;
    if (data) {
        unsigned int size = this->sprites.size;
        if (size) {
            size_t remaining = size;
            do {
                NiRefObject* refObject = (NiRefObject*)*data;
                if (refObject && _InterlockedExchangeAdd((volatile long*)&refObject->_refCount, 0xFFFFFFFF) == 1)
                    refObject->DeleteThis();
                ++data;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)(&static_cast<BGSLensFlare*>(self)->sprites));
        this->sprites.size = 0;
    }
    BSTArray_dtor((clib::BSTArray<void>*)(&static_cast<BGSLensFlare*>(self)->sprites));
    self->Destruct();
    if (flags & 1)
        operator_delete_sized(self, 0x40);
    return this;
}
