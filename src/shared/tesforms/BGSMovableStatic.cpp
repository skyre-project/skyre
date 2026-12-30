// BGSMovableStatic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMovableStatic.h
#include "types/TESModelTextureSwap.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSMovableStatic.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_BGSMovableStatic_statPart: a BGSMovableStatic as its TESObjectSTAT part sees it (that part begins at 0x20); src: SHAPE (the member is BGSMovableStatic::soundLoop)
struct Struct_BGSMovableStatic_statPart {
    unsigned char _pad_0[0x80];
    unsigned long long soundLoop;  // 80
};
static_assert(offsetof(BGSMovableStatic, soundLoop) - 0x20 == offsetof(Struct_BGSMovableStatic_statPart, soundLoop), "Struct_BGSMovableStatic_statPart layout");
}

namespace {
// Struct_140264370_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140264370_a0 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectSTAT)
};
}
extern "C" char DAT_1417e1430[];
extern "C" char DAT_14180dd68[];
extern "C" char DAT_14180dda0[];
extern "C" char DAT_14180ddc8[];
extern "C" char DAT_14180e068[];
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" char* BGSDestructibleObjectForm_ctor(char* a);  // 1401d26d0
extern "C" void TESObjectSTAT_ctor(void* self);  // 140287460
extern "C" char DAT_1417df548[];
extern "C" void TESObjectSTAT_dtor_874e0(void*);  // 1402874e0
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned TESFile_GetCurrentSubRecordType(TESFile* self);  // 1401cdc10
extern "C" bool TESFile_NextChunk(TESFile* self);  // 1401cdc60
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" void TESForm_LoadVMData(TESForm* self, TESFile* form);  // 1401e6640
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" bool TESModelTextureSwap_UnpackTextureSwapChunkData(void* reg, unsigned* blob, unsigned size, unsigned version);  // 1401ecdc0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void BGSDestructibleObjectForm_LoadChunk(char* self, TESFile* rec);  // 1401d2790
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(void* a, void* b);  // 1401d2dc0
extern "C" void TESModelTextureSwap_InitItem(void* a, void* b);  // 1401ed110
extern "C" TESFile* TESForm_GetFile(void* p, unsigned int idx);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned int* out, void* x);  // 1401e6d00
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned int id);  // 140559a10
extern "C" void TESForm_SetInitialized(void* p, int flag);  // 1401e60b0
extern "C" void operator_delete_sized();  // 1415a743c

// sub_140263f70  name: BGSMovableStatic::BGSMovableStatic  // src: LE_MAP (??0BGSMovableStatic@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140263f70: BGSMovableStatic-style constructor (vptr stores, three member ctors, field init).
BGSMovableStatic* BGSMovableStatic::Construct() {
    SKD_FN(140263f70);
    // First vptr is the base-class vtable, overwritten below with the derived one.
    *(void**)this = TESFullName_vftable;
    BGSLocalizedString_ctor(&this->fullName);
    BGSDestructibleObjectForm_ctor((char*)&static_cast<BGSDestructibleObjectForm&>(*this));
    TESObjectSTAT_ctor(&static_cast<TESObjectSTAT&>(*this));
    // Derived vtables replace the base ones once the member ctors have run.
    *(void**)this = BGSMovableStatic_vftable;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*this) = BGSMovableStatic_vftable_BGSDestructibleObjectForm;
    *(void**)&static_cast<TESObjectSTAT&>(*this) = BGSMovableStatic_vftable_TESObjectSTAT;
    *(void**)&static_cast<TESModelTextureSwap&>(*this) = BGSMovableStatic_vftable_TESModelTextureSwap;
    this->data_A8.flags = 0;
    this->formType = 0x24;
    this->soundLoop = nullptr;
    return this;
}

// sub_140264020  name: BGSMovableStatic::~BGSMovableStatic  // src: EXE (stores the vtables BGSMovableStatic -> TESFullName -> BaseFormComponent into its object in this order (RTTI))
// ctor: BGSMovableStatic vtables + TESFullName/BaseFormComponent init (sub_140264020)
void** BGSMovableStatic::Destruct() {
    SKD_FN(140264020);
    ((void**)this)[0] = BGSMovableStatic_vftable;
    ((void**)this)[2] = BGSMovableStatic_vftable_BGSDestructibleObjectForm;
    ((void**)this)[4] = BGSMovableStatic_vftable_TESObjectSTAT;
    ((void**)this)[0xA] = BGSMovableStatic_vftable_TESModelTextureSwap;
    TESObjectSTAT_dtor_874e0((void**)this + 4);
    BGSDestructibleObjectForm_dtor_d26f0((void**)this + 2);
    ((void**)this)[0] = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)((char*)this + 0x8));  // embedded sub-object at +0x8
    ((void**)this)[0] = BaseFormComponent_vftable;
    return (void**)BaseFormComponent_vftable;
}

// sub_1402640c0  name: BGSMovableStatic::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1402640c0: dispatch a fourcc record tag against object form using reader mod, looping over sibling records.
char BGSMovableStatic::Load_1402640c0(TESFile* mod /* src: GUESS (medium) */) {
    SKD_FN(1402640c0);
    unsigned long long chunkBuf = 0;  // src: GUESS (medium)
    unsigned long long editorIdBuf = 0;  // src: GUESS (medium)
    unsigned value32 = 0;  // src: GUESS (low)
    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned recordTag = TESFile_GetCurrentSubRecordType(mod);  // src: GUESS (high)
    if (!recordTag)
        return 1;
    for (;;) {
        if (recordTag > 0x44545344) {
            if (recordTag <= 0x53444F4D) {
                if (recordTag == 0x53444F4D) {
                    unsigned chunkSize = mod->actualChunkSize;  // src: GUESS (medium)
                    MemoryManager_AutoScrapBuffer_ctor(&chunkBuf, chunkSize, 8);
                    unsigned long long* chunkData = (unsigned long long*)chunkBuf;  // src: GUESS (medium)
                    TESFile_ReadData((char*)mod, chunkData, chunkSize);
                    TESModelTextureSwap* subobject = (TESModelTextureSwap*)&this->formFlags;  // src: GUESS (low) [retyped subobject -> TESModelTextureSwap: GUESS (confidence: medium), read off the code]
                    if (((char*)this) == (char*)0x20) subobject = 0;
                    TESModelTextureSwap_UnpackTextureSwapChunkData(subobject, (unsigned*)chunkData, chunkSize, mod->currentform.formVersion);
                    MemoryManager_AutoScrapBuffer_dtor(&chunkBuf);
                    goto L13;
                }
                if (recordTag != 0x4C444F4D) {
                    if (recordTag == 0x4C4C5546) {
                        TESFullName_LoadFullNameChunk((char*)this - 0x20, mod);
                    } else if (recordTag == 0x4D414E53) {
                        value32 = 0;
                        TESFile_ReadData((char*)mod, &value32, 4);
                        if (*(unsigned char*)&mod->isBigEndian)
                            value32 = _byteswap_ulong(value32);
                        ((Struct_BGSMovableStatic_statPart*)this)->soundLoop = value32;
                    }
                    goto L13;
                }
            L10: {
                TESModelTextureSwap* subobject = (TESModelTextureSwap*)&this->formFlags;  // src: GUESS (low)
                if (((char*)this) == (char*)0x20) subobject = 0;
                TESModel_LoadModelChunk((long long*)subobject, mod);
            }
                goto L13;
            }
            if (recordTag == 0x54444F4D)
                goto L10;
            if (recordTag == 0x54534544) {
            L37: {
                BGSDestructibleObjectForm* prevBlock = (BGSDestructibleObjectForm*)((char*)this - 0x10);  // src: GUESS (low)
                if (((char*)this) == (char*)0x20) prevBlock = 0;
                BGSDestructibleObjectForm_LoadChunk((char*)prevBlock, mod);
            }
            }
        } else {
            if (recordTag == 0x44545344)
                goto L37;
            if (recordTag > 0x44494445) {
                if (recordTag == 0x444E424F) {
                    ((TESForm*)(void*)this)->LoadObjectBound(mod);
                } else if (recordTag == 0x44534F4D) {
                    goto L10;
                }
            } else {
                switch (recordTag) {
                case 0x44494445: {
                    unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (high)
                    core1_tlsAllocTag = 0x65;
                    MemoryManager_AutoScrapBuffer_ctor(&editorIdBuf, mod->actualChunkSize, 8);
                    char* editorId = (char*)editorIdBuf;  // src: GUESS (medium)
                    TESFile_ReadData((char*)mod, editorId, 0x200);
                    ((TESForm*)(void*)this)->SetFormEditorID(editorId);
                    MemoryManager_AutoScrapBuffer_dtor(&editorIdBuf);
                    core1_tlsAllocTag = savedTlsTag;
                    break;
                }
                case 0x41544144:
                    TESForm_LoadData((char*)this, mod, (char*)&this->TESObjectSTAT::data, 1);
                    break;
                case 0x44414D56:
                    TESForm_LoadVMData(((TESForm*)(void*)this), mod);
                    break;
                case 0x44444F4D:
                    goto L10;
                }
            }
        }
    L13:
        if (TESFile_NextChunk(mod)) {
            recordTag = TESFile_GetCurrentSubRecordType(mod);
            if (recordTag)
                continue;
        }
        return 1;
    }
}

// sub_140264370  name: BGSMovableStatic::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140264370 -- if flag bit3 of p1+0x10 clear: run sub_1401d2dc0 / sub_1401ed110 on the owner and sub-block with
// the resolved context (null when the raw value equals 0x20), resolve the form at p1+0x80 via sub_1401e5ae0 /
// sub_1401e6d00 / sub_140559a10, then sub_1401e60b0(p1, 1).
void BGSMovableStatic::InitItemImpl_140264370() {
    SKD_FN(140264370);
    // `this` is the TESObjectSTAT sub-object at +0x20 (retail: BGSMovableStatic's vtable for TESObjectSTAT, slot 0x13); the object is `outer`
    BGSMovableStatic* outer = reinterpret_cast<BGSMovableStatic*>(reinterpret_cast<char*>(this) - 0x20);
    if (((((Struct_140264370_a0*)this)->formFlags) >> 3 & 1) == 0) {
        BGSMovableStatic* ctx = this;  // src: GUESS (medium) resolved context for the callees
        if ((long long)this == 0x20) {
            ctx = nullptr;  // raw value 0x20 means no context
        }
        BGSDestructibleObjectForm_ResolveDestructionStages(((char*)this) - 0x10, ctx);
        TESModelTextureSwap_InitItem(&static_cast<TESModelTextureSwap&>(*outer), ctx);
        unsigned int formIDBuf[2];  // src: GUESS (medium) form ID read from +0x80
        formIDBuf[0] = (*(uint32_t*)&outer->soundLoop);
        if (formIDBuf[0] != 0 && ctx != nullptr) {
            void* resolvedForm = TESForm_GetFile(ctx, 0xffffffffu);  // src: GUESS (low)
            TESForm_AddCompileIndex(formIDBuf, resolvedForm);
            resolvedForm = BGSAudio_GetSoundDescriptor_59a10(formIDBuf[0]);
            *(void**)&this->numAlternateTextures = resolvedForm;
        }
        TESForm_SetInitialized(this, 1);
    }
}

// sub_140264470  name: BGSMovableStatic::~BGSMovableStatic  // src: COMMONLIB (vtable slot 0x0: ~BGSMovableStatic() override)
// sub_140264470: BGSMovableStatic/TESFullName/BaseFormComponent ctor chain; optional delete flag 0x1 runs sub_1415a743c(this,0xB0).
BGSMovableStatic* BGSMovableStatic::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140264470);
    // Each base ctor stage rewrites the vtable pointer at slot 0 before running its sub-init.
    *((void**)this) = BGSMovableStatic_vftable;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*this) = BGSMovableStatic_vftable_BGSDestructibleObjectForm;
    *(void**)&static_cast<TESObjectSTAT&>(*this) = BGSMovableStatic_vftable_TESObjectSTAT;
    *(void**)&static_cast<TESModelTextureSwap&>(*this) = BGSMovableStatic_vftable_TESModelTextureSwap;
    TESObjectSTAT_dtor_874e0(&*(void**)&static_cast<TESObjectSTAT&>(*this));
    BGSDestructibleObjectForm_dtor_d26f0((void**)this + 2);
    *((void**)this) = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)&((BGSMovableStatic*)((void**)this))->fullName.data);
    *((void**)this) = BaseFormComponent_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 0xb0u);
    return this;
}
