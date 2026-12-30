// name: EffectSetting::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14014a050 -- spell/enchantment-like form Load(file): only valid for record type 0x12; runs the
// base-class prologue, then walks the sub-records:
//   'SNDD' array of (key u32, val u32) pairs merged into the form's {key,value} BSTArray (+0x168),
//   'VMAD' scripts, 'MDOB' u32 -> +0x38, 'DATA' 0xf0-byte block (sub_14014bc00) with version-gated
//   defaults, 'CTDA' conditions (+0x190), 'EDID' editor id (TLS alloc tag 0x65), 'KSIZ' keywords (+0x40),
//   'DNAM' (+0x180), 'FULL' name (+0x20), 'ESCE' effect-setting ref (prepended to the simple list at
//   +0x158, count of non-null entries -> ushort +0x80), 'OBND' (vcall +0x130).
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/EffectSetting.h"
#include "types/TESFile.h"
#include "mem_tag_aligned_stl_free.h"
#include <stdlib.h>
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14014a050_arr_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14014a050_arr_el {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14014a050_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014a050_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // +08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14014a050_arr) == 0x18, "Struct_14014a050_arr layout");
}

namespace {
// Struct_14014a050_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14014a050_out {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014a050_out) == 0x10, "Struct_14014a050_out layout");
}

extern "C" {
void  TESForm_LoadForm(void* self, void* file);              // base-class load prologue
void  TESFileChunkBuffer_ctor(void* reader, void* file);           // buffer reader ctor
void  TESFileChunkBuffer_dtor(void* reader);                        // buffer reader dtor
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void** buf, unsigned long long, unsigned long long);  // 140cddf40
void  MemoryManager_AutoScrapBuffer_dtor(void** buf);
void* MemoryManager_func_0b9b0();                                    // MemoryManager getter
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(void* mm, const char*);  // 140cdd7e0
void  ScrapHeap_Deallocate(void* heap, void* p);
unsigned BSTArrayBase_AddUninitialized(void* countPtr, void* functor, unsigned cap, unsigned elemSize);   // BSTArray grow
void* crt_memset(void* dst, int v, unsigned long long n);                              // memset (static CRT)
void* RTDynamicCast_a97da(void* p, long delta, void* src, void* dst, int isRef);                // __RTDynamicCast
void  EffectSetting_LoadEffectData(void* data, void* file);              // 'DATA' payload loader
void  TESCondition_Load(void* conds, void* file);             // 'CTDA'
void  BGSKeywordForm_Load(void* kw, void* file);                // 'KSIZ'
void  BGSLocalizedString_LoadChunk(void* p, void* file);                 // 'DNAM'
void  TESFullName_LoadFullNameChunk(void* name, void* file);              // 'FULL'
void  TESForm_AddCompileIndex(void* idPtr, void* file);             // resolve loaded form id
void* TESForm_GetFormByNumericID(unsigned id);                         // lookup form by id
extern char DAT_1417e16e8[];                              // BSTArrayAllocatorFunctor vftable
extern char DAT_1417e1408[];                              // BSTArrayBase::IAllocatorFunctor vftable
extern char DAT_1420db9f8[];                              // TESForm RTTI type descriptor
extern char DAT_1420dc078[];                              // EffectSetting RTTI type descriptor
}

struct Reader {
    char*     base;
    unsigned* cur;
    size_t    size;
    char      pad[9];
    char      swap;     // +0x19
    Reader(void* file) { TESFileChunkBuffer_ctor(this, file); }
    ~Reader() { TESFileChunkBuffer_dtor(this); }
};
struct ScopedBuf {
    void* p;
    ScopedBuf(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(&p, size, 8); }
    ~ScopedBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
struct AllocFunctor { void* vt; void* arr; };
struct Rec16 { unsigned long long a, b; };
struct Heap { static void* operator new(size_t n) { return MMAlloc(n); } };
struct SNode : Heap { void* item; SNode* next; SNode(void* i) : item(i), next(0) {} };

static __forceinline bool SwapFlag(void* file) { return ((TESFile*)file)->isBigEndian != 0; }

extern "C" bool sub_14014a050(EffectSetting* self, TESFile* mod) {
    if (mod->GetTESForm() != 0x12)
        return false;
    TESForm_LoadForm((char*)self, (char*)mod);
    int type = mod->GetCurrentSubRecordType();
    if (type != 0) {
        Struct_14014a050_arr* arr = (Struct_14014a050_arr*)&self->effectSounds;            // BSTArray<{u32 key; u64 val}>: data +0, cap +8, count +0x10
        do {
            switch (type) {
            case 0x44444e53: {                                     // 'SNDD'
                unsigned count = mod->actualChunkSize >> 3;
                ScrapHeap* heap = (ScrapHeap*)MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_func_0b9b0(), 0);
                unsigned* tmp = (unsigned*)heap->Allocate((unsigned long long)count << 4, 8);
                {
                    Reader r((char*)mod);
                    if (count) {
                        Struct_14014a050_out* out = (Struct_14014a050_out*)tmp;
                        for (unsigned n = count; n; --n, ++out) {
                            if ((char*)(r.cur + 1) <= r.base + r.size) {
                                *(unsigned*)out = *r.cur;
                                r.cur = r.cur + 1;
                                if (r.swap) *(unsigned*)out = _byteswap_ulong(*(unsigned*)out);
                            }
                            if ((char*)(r.cur + 1) <= r.base + r.size) {
                                volatile unsigned t = *r.cur;
                                if (r.swap) t = _byteswap_ulong(t);
                                out->mappedValue = t;
                                r.cur = r.cur + 1;
                            }
                        }
                    }
                }
                if (count) {
                    unsigned* e = tmp;
                    for (unsigned long long left = count; left; --left, e += 4) {
                        unsigned idx = 0;
                        unsigned long long found = 0;
                        for (;;) {
                            if (*(unsigned*)&arr->count[0] <= idx) {
                                if (found == 0) {
                                    AllocFunctor fn;
                                    fn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                                    fn.arr = arr;
                                    unsigned at = BSTArrayBase_AddUninitialized((char*)&arr->count, &fn, arr->capacity, 0x10);
                                    fn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                                    if (at != 0xffffffff)
                                        *(Rec16*)&((Struct_14014a050_arr_el*)(FLD<char*>(arr, 0)))[(unsigned long long)at] = *(Rec16*)e;
                                }
                                break;
                            }
                            if (*(unsigned*)&((Struct_14014a050_arr_el*)(FLD<char*>(arr, 0)))[(unsigned long long)idx].key == *e)
                                found = ((Struct_14014a050_arr_el*)(FLD<char*>(arr, 0)))[(unsigned long long)idx].mappedValue;
                            idx++;
                            if (found != 0) break;
                        }
                    }
                }
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap_Deallocate(MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0), tmp);
                break;
            }
            case 0x44414d56:                                       // 'VMAD'
                self->LoadVMData((TESFile*)mod);
                break;
            case 0x424f444d: {                                     // 'MDOB'
                volatile unsigned v = 0;
                mod->ReadData((void*)&v, 4);
                if (SwapFlag((char*)mod)) v = _byteswap_ulong(v);
                *(unsigned long long*)&self->menuDispObject = v;
                break;
            }
            case 0x41544144: {                                     // 'DATA'
                crt_memset((char*)&self->data, 0, 0xf0);
                EffectSetting_LoadEffectData((char*)&self->data, (char*)mod);
                unsigned short ver = mod->currentform.formVersion;
                if (ver < 0x10) {
                    *(unsigned long long*)&self->data.taperDuration = 0;
                    self->data.secondaryAV = 0xffffffff;
                } else if (ver < 0x14) {
                    *(unsigned*)&self->data.skillUsageMult = 0x3f800000;
                } else if (ver < 0x17) {
                    *(unsigned*)&self->data.dualCastScale = 0x3f800000;
                } else if (ver < 0x19) {
                    *(unsigned long long*)&self->data.enchantEffectArt = 0;
                } else if (ver < 0x1a) {
                    *(unsigned long long*)&self->data.equipAbility = 0;
                } else if (ver < 0x20) {
                    *(unsigned long long*)&self->data.perk = 0;
                }
                self->SetPlayerKnows(0);
                break;
            }
            case 0x41445443:                                       // 'CTDA'
                TESCondition_Load((char*)&self->conditions, (char*)mod);
                break;
            case 0x44494445: {                                     // 'EDID'
                TagScope tag(0x65);
                ScopedBuf buf(mod->actualChunkSize);
                mod->ReadData(buf.p, 0x200);
                self->SetFormEditorID((const char*)buf.p);
                break;
            }
            case 0x5a49534b:                                       // 'KSIZ'
                BGSKeywordForm_Load(&static_cast<BGSKeywordForm&>(*self), (char*)mod);
                break;
            case 0x4d414e44:                                       // 'DNAM'
                BGSLocalizedString_LoadChunk((char*)&self->magicItemDescription, (char*)mod);
                break;
            case 0x4c4c5546:                                       // 'FULL'
                TESFullName_LoadFullNameChunk(((char*)self) ? (char*)&static_cast<TESFullName&>(*self) : 0, (char*)mod);
                break;
            case 0x45435345: {                                     // 'ESCE'
                volatile unsigned uiID /* name src: FO4_PDB */ = 0;
                mod->ReadData((void*)&uiID, 4);
                if (SwapFlag((char*)mod)) uiID = _byteswap_ulong(uiID);
                if (SwapFlag((char*)mod)) uiID = _byteswap_ulong(uiID);
                TESForm_AddCompileIndex((void*)&uiID, (char*)mod);
                TESForm* form = (TESForm*)TESForm_GetFormByNumericID(uiID);
                void* eff = RTDynamicCast_a97da((void*)form, 0, TESForm_TypeDescriptor, EffectSetting_TypeDescriptor, 0);
                if (eff) {
                    SNode* head = (SNode*)&self->counterEffects;  // src: GUESS (confidence: low) (read off the code: member none)
                    if (head->item) {
                        SNode* n = new SNode(head->item);
                        n->next = head->next;
                        head->next = n;
                    }
                    head->item = eff;
                    short cnt = 0;
                    for (SNode* p = head; p; p = p->next) {
                        if (p->item) cnt++;
                    }
                    self->data.numCounterEffects = cnt;
                }
                break;
            }
            case 0x444e424f:                                       // 'OBND'
                self->LoadObjectBound(mod);
                break;
            }
        } while (mod->NextChunk() && (type = mod->GetCurrentSubRecordType()) != 0);
    }
    return true;
}
