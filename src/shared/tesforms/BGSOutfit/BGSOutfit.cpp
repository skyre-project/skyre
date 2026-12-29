// BGSOutfit: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSOutfit.h
#include <stdint.h>
#include <new>
#include "types/BGSOutfit.h"
#include <stddef.h>
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include "mem_scrap_buffer_array_functor.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140264820_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140264820_holder {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140264820_holder) == 0x14, "Struct_140264820_holder layout");
}

// Opaque_1402648a0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402648a0_p;
extern "C" char vtbl_14180e338[];
extern "C" long long* TESForm_ctor(long long* self);  // 1401e3020
extern "C" void TESForm_InitializeData();  // 1401e35b0
extern "C" char* BSTArrayBase_ctor(char* self /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* self /* src: GUESS (low) */);  // 140ce0cb0
extern "C" void TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
namespace {
struct BaseForm {
    void* vtbl;
    char pad[0x18];
    __forceinline BaseForm() {
        TESForm_ctor((long long*)this);
    }
    __forceinline ~BaseForm() {
        TESForm_dtor_e3350((void**)this);
    }
};

struct ArrAlloc {
    char pad[0x10];
    __forceinline ArrAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrData {
    char pad[0x08];
    __forceinline ArrData() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrData() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Arr : ArrAlloc {
    ArrData data;
    __forceinline Arr() : ArrAlloc(), data() {}
};

struct BGSOutfit_1402646f0 : BaseForm {
    Arr outfitItems;
    __forceinline BGSOutfit_1402646f0() : BaseForm() {
        this->vtbl = vtbl_14180e338;
        new (&this->outfitItems) Arr();
        TESForm_InitializeData();
        *((unsigned char*)this + 0x1A) = 0x7C;
    }
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
extern "C" __declspec(thread) unsigned g_tls_tag_768;
namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) : old(g_tls_tag_768) { g_tls_tag_768 = v; }
    ~TagScope() { g_tls_tag_768 = old; }
};
}
extern "C" void TESForm_LoadForm(void* self, void* file);  // 1401e6900
struct MemoryManager;
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSTArrayBase_SetAllocSize(void* base, void* functor, unsigned cap, unsigned need, unsigned elem);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" void sub_14010fd00(void*);
typedef void (*VFn)(void*, void*);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct TagScope_140264b90 {
    unsigned old;
    __forceinline explicit TagScope_140264b90(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    __forceinline ~TagScope_140264b90() { core1_tlsAllocTag = old; }
};
}
// 1415a743c
namespace {

struct TagScope_140264d80 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140264d80(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_140264d80() {
        *slot = old;
    }
};

struct ArrAlloc_140264d80 {
    void* data;
    unsigned cap;
    unsigned pad;
    __forceinline ~ArrAlloc_140264d80() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrBase {
    unsigned size;
    unsigned pad;
    __forceinline ~ArrBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct OutfitArray : ArrAlloc_140264d80, ArrBase {
    __forceinline void Deallocate() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
    __forceinline ~OutfitArray() {
        Deallocate();
    }
};

struct TESFormBase {
    void* vftable;
    char pad[0x18];
    __forceinline ~TESFormBase() {
        ((void* (*)(void** self))TESForm_dtor_e3350)(&vftable);
    }
};

struct BGSOutfit_140264d80 : TESFormBase {
    OutfitArray outfitItems;

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }

    __forceinline ~BGSOutfit_140264d80() {
        vftable = ((void**)vtbl_14180e338);
        TagScope_140264d80 tag(0x65);
        outfitItems.Deallocate();
    }
};

}

// sub_1402646f0  name: BGSOutfit::BGSOutfit  // src: LE_MAP (??0BGSOutfit@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402646f0: BGSOutfit::BGSOutfit ctor
void* BGSOutfit::Construct() {
    SKD_FN(1402646f0);
    __assume(this != nullptr);
    return new ((void*)this) BGSOutfit_1402646f0();
}

// sub_140264820  name: BGSOutfit::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Sets TLS tag word to 0x65 for the scope; if this->+0x20 is non-null, releases it and clears this->+0x30.
void BGSOutfit::ClearData() {
    SKD_FN(140264820);
    TagScope t(0x65);
    Struct_140264820_holder* holder = (Struct_140264820_holder*)&this->outfitItems;
    if (*(void**)holder) {
        BSTArrayHeapAllocator_Deallocate((void**)holder);
        holder->unk10 = 0;
    }
}

// sub_1402648a0  name: BGSOutfit::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1402648a0 -- BGSOutfit::Load (form vtbl[6]): walk the record's subrecords with the
// allocation tag set to 0x65. VMAD -> script data (sub_1401e6640), OBND -> vtbl[0x130], EDID ->
// scrap buffer -> vtbl[0x198] (own tag scope), INAM -> formID array: the payload is read into a
// MemoryManager block, byte-swapped when the plugin is big-endian (file+0x2e9), reserved and
// appended one by one (as u64) to the BSTArray at +0x20 (data@+0x20, capacity@+0x28, size@+0x30),
// then the block is freed. Always returns true.
bool BGSOutfit::Load(TESFile* mod) {
    SKD_FN(1402648a0);
    g4::TagScope scope(0x65);
    TESForm_LoadForm(this, mod);
    TESForm_SetInitialized((char*)this, false);
    int tag = mod->GetCurrentSubRecordType();
    if (tag) {
        do {
            switch (tag) {
            case 0x44414D56:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x44494445: {  // 'EDID'
                g4::TagScope inner(0x65);
                g4::ScrapBuf buf(mod->actualChunkSize, 8);
                Opaque_1402648a0_p* p = (Opaque_1402648a0_p*)buf.p;
                mod->ReadData(p, 0x200);
                this->SetFormEditorID((const char*)p);
                break;
            }
            case 0x444E424F:  // 'OBND'
                this->LoadObjectBound(mod);
                break;
            case 0x4D414E49: {  // 'INAM'
                unsigned long long size = mod->actualChunkSize;
                unsigned n = (unsigned)size >> 2;
                G4_MMInit();
                ScrapHeap* a = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                unsigned* ids = (unsigned*)a->Allocate(size, 8);
                mod->ReadData(ids, 4 * n);
                if (mod->isBigEndian && n) {
                    unsigned* s = ids;
                    unsigned* d = ids;
                    u64 left = n;
                    do {
                        *d++ = _byteswap_ulong(*s++);
                        --left;
                    } while (left);
                }
                unsigned cap = this->outfitItems.capacity;
                unsigned need = n + this->outfitItems.size;
                if (need > cap) {
                    g4::ArrFunctor f((char*)&this->outfitItems);
                    BSTArrayBase_SetAllocSize(&this->outfitItems.size, &f, cap, need, 8);
                }
                if (n) {
                    unsigned* it = ids;
                    do {
                        unsigned long long v = *it;
                        g4::ArrFunctor f((char*)&this->outfitItems);
                        unsigned idx = BSTArrayBase_AddUninitialized(&this->outfitItems.size, &f, this->outfitItems.capacity, 8);
                        ((unsigned long long*)this->outfitItems.data)[idx] = v;
                        ++it;
                        --n;
                    } while (n);
                }
                G4_MMInit();
                a = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                a->Deallocate((unsigned long long)ids);
                break;
            }
            }
            if (!mod->NextChunk()) break;
            tag = mod->GetCurrentSubRecordType();
        } while (tag);
    }
    return true;
}

// sub_140264b90  name: BGSOutfit::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140264b90: under alloc tag 0x65, resolve the form-ID array at a1+0x20 (count a1+0x30); entries that do
// locals: src: GUESS (confidence: medium) (named from their use)
// not resolve to a form of type 0x1a or 0x35 are erased. Then finalize.
long long BGSOutfit::InitItemImpl_140264b90() {
    SKD_FN(140264b90);
    BGSOutfit* const self_ = this;
    TagScope_140264b90 ts(0x65);
    long long result = self_->formFlags >> 3;
    if ((self_->formFlags & 8) == 0) {
        unsigned index = 0;
        unsigned size;
        if (self_->outfitItems.size) {
            do {
                long long itemOffset = 8LL * index;
                unsigned itemId = *(unsigned*)(itemOffset + (long long)self_->outfitItems.data);
                TESFile* file = TESForm_GetFile(this, -1);
                TESForm_AddCompileIndex(&itemId, (long long)file);
                TESForm* byID = TESForm_GetFormByNumericID(itemId);
                if (byID && ((unsigned char)*((char*)(&byID->formType)) == 0x1a || (unsigned char)*((char*)(&byID->formType)) == 0x35)) {
                    *(void**)(itemOffset + (long long)self_->outfitItems.data) = byID;
                    size = self_->outfitItems.size;
                } else {
                    size = self_->outfitItems.size;
                    if (size == 1) {
                        if ((long long)self_->outfitItems.data) {
                            self_->outfitItems.size = 0;
                            size = 0;
                        }
                    } else {
                        BSTArrayBase_MoveItems(&this->outfitItems.size, (char*)self_->outfitItems.data, index, index + 1, size - index - 1, 8);
                        size = --self_->outfitItems.size;
                    }
                    --index;
                }
                ++index;
            } while (index < size);
        }
        result = TESForm_SetInitialized((char*)this, (char*)1);
    }
    return result;
}

// sub_140264d80  name: BGSOutfit::~BGSOutfit  // src: COMMONLIB (vtable slot 0x0: ~BGSOutfit() override)
// sub_140264d80: BGSOutfit scalar deleting destructor
void* BGSOutfit::Destruct_140264d80(unsigned int flags) {
    SKD_FN(140264d80);
    BGSOutfit_140264d80* self = (BGSOutfit_140264d80*)this;
    self->BGSOutfit_140264d80::~BGSOutfit_140264d80();
    if (flags & 1) {
        BGSOutfit_140264d80::operator delete(self, sizeof(BGSOutfit_140264d80));
    }
    return self;
}
