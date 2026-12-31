// TESLoadScreen: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLoadScreen.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESLoadScreen.cpp.
#include "types/TESModel.h"
#include "types/TESLoadScreen.h"
#include "types/TESFile.h"
#include "mem_tag_scope_fld_list_node.h"
#include "global_names.h"  // global names
#include "types/TESLoadScreenNIFData.h"

namespace {
// Struct_GET_EXTRA_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GET_EXTRA_self {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
};
}

namespace {
// Struct_140340f00_ex: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140340f00_ex {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned short unk0C;               // 0C
    unsigned char _pad_E[0x4];
    unsigned short unk12;               // 12
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_140340f00_ex) == 0x1C, "Struct_140340f00_ex layout");
}

namespace {
// Struct_140340f00_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140340f00_sub {
    void* unk00;                        // 00
};
static_assert(sizeof(Struct_140340f00_sub) == 0x8, "Struct_140340f00_sub layout");
}
struct MMObj { static void* operator new(size_t n) { return MMAlloc(n); } };
extern "C" {
void TESForm_LoadForm(void* self, TESFile*);
void TESForm_SetInitialized(void* self, int);
void TESFile_GetChunkData(void* file, void* dst);
void TESCondition_Load(void* dst, void* file);
void BGSLocalizedString_LoadChunk(void* dst, void* file);
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void* buf, unsigned long long, unsigned long long);  // 140cddf40
void MemoryManager_AutoScrapBuffer_dtor(void* buf);
void TESLoadScreen_LoadNIFData_ctor(void* p);             // extra-block ctor (0x50 bytes)
void BSTArrayBase_ctor(void* holder);
void BSTArrayBase_InitialReserve(void* holder, void* functor, unsigned n, int one);
void BSScrapArrayAllocator_Deallocate(void* arr);
void BSTArrayBase_dtor_e0ca0(void* holder);
extern char DAT_1417efb40[];             // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern char DAT_1417e1408[];             // BSTArrayBase::IAllocatorFunctor::vftable
}
struct ScrapBuf {
    void* p;
    ScrapBuf(int size, int align) { MemoryManager_AutoScrapBuffer_ctor(this, size, align); }
    ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
struct Extra : MMObj { char body[0x50]; Extra() { TESLoadScreen_LoadNIFData_ctor(this); } };
struct ArrHolder {
    unsigned v[2];
    ArrHolder() { BSTArrayBase_ctor(this); }
    ~ArrHolder() { BSTArrayBase_dtor_e0ca0(this); }
};
struct ArrBlock {
    long long x;
    void*     data;
    int       n;
};
// BSScrapArray as retail lays it out (rsp0-0xa0): {ScrapHeap, data, capacity} then the size block at +0x18 (retail
// passes array+0x18 to sub_140ce0970/09f0/0ca0); the holder was a separate local
struct ArrScrap {
    ArrBlock  arr;      // +0x00
    ArrHolder holder;   // +0x18
};
static_assert(sizeof(ArrScrap) == 0x20, "BSScrapArray");
struct Functor { void* vptr; void* arr; };
#define GET_EXTRA(self, v)                              \
    Extra* v = *(Extra**)&((Struct_GET_EXTRA_self*)self)->unk28;                 \
    if (!v) { v = new Extra(); *(Extra**)&((Struct_GET_EXTRA_self*)self)->unk28 = v; }

// sub_140340f00  name: TESLoadScreen::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140340f00 -- record loader for a form with an extra data block at +0x28 (lazily created,
// 0x50 bytes via sub_140341730).  Subrecords: VMAD, OBND, EDID, MOD2, CTDA, DESC and the
// NNAM/ONAM/RNAM/SNAM/XNAM fixed-size fields that live inside the +0x28 block (endian-swapped
// when the plugin file's big-endian flag at file+0x2e9 is set).
bool TESLoadScreen::Load(TESFile* mod) {
    SKD_FN(140340f00);
    TESForm_LoadForm(this, mod);
    TESForm_SetInitialized(this, 0);
    int tag = mod->GetCurrentSubRecordType();  // src: GUESS (high) (next subrecord tag from sub_1401cdc10)
    if (tag != 0) {
        do {
            switch (tag) {
            case 0x444e424f: { // 'OBND'
                this->LoadObjectBound(mod);
                break;
            }
            case 0x32444f4d: { // 'MOD2'
                if (mod->actualChunkSize != 0) {
                    GET_EXTRA((char*)this, ex);  // src: GUESS (medium) (extra data block at +0x28)
                    int n = mod->actualChunkSize;  // src: GUESS (medium) (element count from file+0x2a0)
                    ArrScrap sa;  // src: GUESS (low) (scrap-backed BSScrapArray)
                    sa.arr.x = 0; sa.arr.data = 0; sa.arr.n = 0;
                    ArrBlock& arr = sa.arr;  // src: GUESS (medium) (array block view)
                    ArrHolder& holder = sa.holder;  // src: GUESS (medium) (array size holder)
                    Functor fn;  // src: GUESS (low) (allocator functor)
                    fn.vptr = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    fn.arr = &arr;
                    BSTArrayBase_InitialReserve(&holder, &fn, n, 1);
                    fn.vptr = BSTArrayBase_IAllocatorFunctor_vftable;
                    TESFile_GetChunkData(mod, arr.data);
                    Struct_140340f00_sub* sub = (Struct_140340f00_sub*)&((TESLoadScreenNIFData*)(*(char**)&this->loadNIFData))->nifLink;  // src: GUESS (low) (sub-object inside extra block)
                    ((TESModel*)sub)->SetModel((const char*)arr.data);
                    if (arr.data) {
                        BSScrapArrayAllocator_Deallocate(&arr);
                        holder.v[0] = 0;
                    }
                }
                break;
            }
            case 0x41445443: // 'CTDA'
                TESCondition_Load(&this->conditions, mod);
                break;
            case 0x43534544: // 'DESC'
                BGSLocalizedString_LoadChunk(&this->loadingText, mod);
                break;
            case 0x44414d56: // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x44494445: { // 'EDID'
                AutoMemContext scope(MC_GAME_FORMS);
                ScrapBuf buf(mod->actualChunkSize, 8);
                void* p = buf.p;  // src: GUESS (medium) (scratch buffer for the editor ID)
                mod->ReadData(p, 0x200);
                this->SetFormEditorID((const char*)p);
                break;
            }
            case 0x4d414e4e: { // 'NNAM'
                unsigned v = 0;  // src: GUESS (medium) (fixed-size NNAM value)
                mod->ReadData(&v, 4);
                if (mod->isBigEndian) v = _byteswap_ulong(v);
                GET_EXTRA((char*)this, ex);  // src: GUESS (medium) (extra data block at +0x28)
                FLD<unsigned long long>(ex, 0) = v;
                break;
            }
            case 0x4d414e4f: { // 'ONAM'
                GET_EXTRA((char*)this, ex);  // src: GUESS (medium) (extra data block at +0x28)
                unsigned short* p = &((Struct_140340f00_ex*)ex)->unk12;  // src: GUESS (medium) (ONAM field inside extra block)
                mod->ReadData(p, 4);
                if (mod->isBigEndian) {
                    unsigned short* q = p;
                    for (long long i = 2; i != 0; --i) { *p = *q >> 8 | *q << 8; ++p; ++q; }
                }
                break;
            }
            case 0x4d414e52: { // 'RNAM'
                GET_EXTRA((char*)this, ex);  // src: GUESS (medium) (extra data block at +0x28)
                unsigned short* p = &((Struct_140340f00_ex*)ex)->unk0C;  // src: GUESS (medium) (RNAM field inside extra block)
                mod->ReadData(p, 6);
                if (mod->isBigEndian) {
                    unsigned short* q = p;
                    for (long long i = 3; i != 0; --i) { *p = *q >> 8 | *q << 8; ++p; ++q; }
                }
                break;
            }
            case 0x4d414e53: { // 'SNAM'
                GET_EXTRA((char*)this, ex);  // src: GUESS (medium) (extra data block at +0x28)
                unsigned* p = &((Struct_140340f00_ex*)ex)->unk08;  // src: GUESS (medium) (SNAM field inside extra block)
                mod->ReadData(p, 4);
                if (mod->isBigEndian) *p = _byteswap_ulong(*p);
                break;
            }
            case 0x4d414e58: { // 'XNAM'
                GET_EXTRA((char*)this, ex);  // src: GUESS (medium) (extra data block at +0x28)
                unsigned* p = &((Struct_140340f00_ex*)ex)->unk18;  // src: GUESS (medium) (XNAM field inside extra block)
                mod->ReadData(p, 0xc);
                if (mod->isBigEndian) {
                    unsigned* q = p;
                    for (long long i = 3; i != 0; --i) { *p = _byteswap_ulong(*q); ++p; ++q; }
                }
                break;
            }
            }
        } while (mod->NextChunk() && (tag = mod->GetCurrentSubRecordType()) != 0);
    }
    return true;
}
