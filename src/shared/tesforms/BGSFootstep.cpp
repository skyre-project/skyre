// BGSFootstep: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSFootstep.h
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/BGSFootstep.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14031c770_rec1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14031c770_rec1 {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (low) (field of BGSFootstep)
    unsigned char _pad_1B[0x5];
    unsigned char tag[0x8];  // 20  src: GUESS (low) (field of BGSFootstep)
};
static_assert(sizeof(Struct_14031c770_rec1) == 0x28, "Struct_14031c770_rec1 layout");
}

namespace {
// Struct_14031c7c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031c7c0_unk00 {
    unsigned char _pad_0[0x768];
    int unk768;  // 768
};
static_assert(sizeof(Struct_14031c7c0_unk00) == 0x76C, "Struct_14031c7c0_unk00 layout");
}

// Opaque_14031c7c0_heapBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14031c7c0_heapBlock;

namespace {
// Struct_14031c7c0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14031c7c0_tlsSlot {
    Struct_14031c7c0_unk00* threadBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031c7c0_tlsSlot) == 0x8, "Struct_14031c7c0_tlsSlot layout");
}
extern "C" char DAT_141830ba0[];
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
typedef unsigned long long u64;
extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) {}
    ~TagScope() { *p = old; }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14031c730  name: BGSFootstep::BGSFootstep  // src: LE_MAP (??0BGSFootstep@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BGSFootstep-style ctor: base ctor, vptr store, zero +0x20/+0x28, byte +0x1a = 0x6E, return self.
long long* BGSFootstep::Construct() {
    SKD_FN(14031c730);
    this->TESForm::Construct();
    (*(void**)this) = BGSFootstep_vftable;
    this->tag.data = nullptr;  // BSFixedString tag; raw store, its layout is not shown
    this->impactSet = 0;
    this->formType = 0x6e;
    return ((long long*)this);
}

// sub_14031c770  name: BGSFootstep::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// locals: src: GUESS (confidence: medium) (named from their use)
void BGSFootstep::InitializeData() {
    SKD_FN(14031c770);
    // ONE retail object [rsp+0x20..0x50): a temporary BGSFootstep {TESForm base, formType at +0x1a (retail
    // 0x14031c77e: mov byte [rsp+0x3a],0x6e), member at +0x20}; v2 / tagBlock were stand-alone locals, so the form type
    // store was dead and sub_1401e3350 saw the base constructor's type
    alignas(16) unsigned char rec1[0x30];
    long long(&footstep)[4] = *reinterpret_cast<long long(*)[4]>(rec1);
    char& formType = *(char*)&((Struct_14031c770_rec1*)rec1)->formType;
    __m128i& tagBlock = *(__m128i*)&((Struct_14031c770_rec1*)rec1)->tag[0];
    ((TESForm*)footstep)->Construct();
    formType = 0x6e;
    footstep[0] = (long long)BGSFootstep_vftable;
    _mm_storeu_si128(&tagBlock, _mm_setzero_si128());
    BSFixedString_Release((clib::BSFixedString*)&tagBlock);
    ((TESForm*)footstep)->Destruct();
}

// sub_14031c7c0  name: BGSFootstep::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14031c7c0: dispatch 4-byte tag records from a2 into a1 (DATA/MVDA/DEDI/OBND/ANAM loop)
bool BGSFootstep::Load(TESFile* mod) {
    SKD_FN(14031c7c0);
    unsigned uitempInt /* name src: FO4_PDB */ = 0;  // name was: readBuf (GUESS medium) 4-byte DATA/MVDA payload
    unsigned subRecType;  // src: GUESS (high) current sub-record tag
    char* chunkBuf = 0;  // src: GUESS (medium) DEDI editor-ID buffer
    char* fixedStr;  // src: GUESS (low) BSFixedString out-param
    if ((unsigned)mod->GetTESForm() == 0x6e) {
        TESForm_LoadForm((char*)this, (char*)mod);
        subRecType = mod->GetCurrentSubRecordType();
        if (subRecType) {
            Struct_14031c7c0_tlsSlot* tlsSlot = (Struct_14031c7c0_tlsSlot*)(__readgsqword(0x58) + 8 * (u64)g_tls_index);  // src: GUESS (medium) per-thread slot
            do {
                switch (subRecType) {
                case 0x41544144: {
                    bool readOk = mod->ReadData(&uitempInt, 4);  // src: GUESS (medium) read success flag
                    if (*(unsigned char*)&mod->isBigEndian)
                        uitempInt = _byteswap_ulong(uitempInt);
                    if (readOk)
                        *(u64*)&this->impactSet = uitempInt;
                    break;
                }
                case 0x44414D56:
                    this->LoadVMData(mod);
                    break;
                case 0x44494445: {
                    int* guard = &tlsSlot->threadBlock->unk768;  // src: GUESS (medium) thread-local flag guarded by TagScope
                    TagScope ts(guard);  // src: GUESS (medium) restores flag on scope exit
                    *guard = 0x65;
                    MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&chunkBuf, mod->actualChunkSize, 8);
                    char* editorIdBuf = chunkBuf;  // src: GUESS (medium) receives the editor ID
                    mod->ReadData(editorIdBuf, 0x200);
                    this->SetFormEditorID(editorIdBuf);
                    MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)&chunkBuf);
                    break;
                }
                case 0x444E424F:
                    this->LoadObjectBound(mod);
                    break;
                case 0x4D414E41: {
                    u64 chunkSize = mod->actualChunkSize;  // src: GUESS (medium) size of ANAM payload
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ScrapHeap* mgr = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) memory manager
                    Opaque_14031c7c0_heapBlock* heapBlock = (Opaque_14031c7c0_heapBlock*)mgr->Allocate(chunkSize, 8);  // src: GUESS (medium) allocated scrap block
                    if (((bool (*)(char*, char*))TESFile_GetChunkData)((char*)mod, (char*)heapBlock)) {
                        char** fixedName = BSFixedString_ctor_b0f90(&fixedStr, (char*)heapBlock);  // src: GUESS (medium) BSFixedString from block
                        BSFixedString_assign_b11e0((char**)&this->tag, fixedName);
                        BSFixedString_Release((clib::BSFixedString*)&fixedStr);
                    }
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ScrapHeap* mgr2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) memory manager
                    mgr2->Deallocate((u64)heapBlock);
                    break;
                }
                }
                if (!mod->NextChunk())
                    break;
                subRecType = mod->GetCurrentSubRecordType();
            } while (subRecType);
        }
    }
    return 1;
}

// sub_14031ca20  name: BGSFootstep::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14031ca20: if flags bit3 clear, resolve handle at +0x28 (type 0x65 check), then sub_1401e60b0(this,1).
long long BGSFootstep::InitItemImpl_14031ca20() {
    SKD_FN(14031ca20);
    unsigned itempInt /* name src: FO4_PDB */;  // name was: formKey (GUESS medium) form key read from +0x28 as a raw 32-bit handle
    s64 flagBits = this->formFlags >> 3;  // src: GUESS (medium) formFlags bit field
    if (!((unsigned char)(this->formFlags >> 3) & 1)) {
        itempInt = *(unsigned*)&this->impactSet;
        if (itempInt) {
            TESFile* resolveFile = TESForm_GetFile(this, -1);  // src: GUESS (low) context file for the key lookup
            TESForm_AddCompileIndex(&itempInt, resolveFile);
            TESForm* impactForm = TESForm_GetFormByNumericID(itempInt);  // src: GUESS (medium) form resolved from the key
            if (impactForm) {
                // only form type 0x65 is stored into the impact set slot
                if (impactForm->formType == 0x65)
                    *(void**)&this->impactSet = impactForm;
            }
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return flagBits;  // src: GUESS (low)
}

// sub_14031cac0  name: BGSFootstep::~BGSFootstep  // src: COMMONLIB (vtable slot 0x0: ~BGSFootstep() override)
// sub_14031cac0: calls sub_140eb1100(self+0x20), sub_1401e3350(self), and optionally sub_1415a743c(self, 0x30) when flag bit 0 is set; returns self.
BGSFootstep* BGSFootstep::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14031cac0);
    BSFixedString_Release(&this->tag);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x30u);
    return this;
}
