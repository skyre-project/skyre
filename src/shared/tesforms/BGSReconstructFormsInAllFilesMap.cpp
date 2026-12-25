// BGSReconstructFormsInAllFilesMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSReconstructFormsInAllFilesMap.h
#include "types/BGSReconstructFormsInAllFilesMap.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1401fbec0.h"
#include <intrin.h>
#include <windows.h>
#include "types/TESBoundObject.h"
#include "types/BGSTerrainManager.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_140612e70_begin_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140612e70_begin_el {
    unsigned char unk00[0x10];  // 00
};
}
// sub_140612e40: calls sub_1401fb5f0(this) then returns this
namespace {
}
extern "C" void BGSConstructFormsInAllFilesMap_ctor(void* p);
namespace {
// Struct_140612e70_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140612e70_entry {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140612e70_entry) == 0x18, "Struct_140612e70_entry layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" void BGSConstructFormsInAllFilesMap_ConstructForms(void* obj /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */);
extern "C" unsigned int BGSReconstructFormsInAllFilesMap_InitReconstructedForm(void* entry /* src: GUESS (medium) */);
struct TESObjectREFR;
struct BGSSaveLoadGame;
namespace {
}
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void BGSSaveLoadGame_QueueInitPackageLocations(void* a, TESObjectREFR* b);
extern "C" void* TESNPC_InitDefaultWorn(void* a, void* b, bool c, bool d, bool e, bool f);
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* a);
extern "C" void BGSTerrainManager_RegisterReferenceCell(void* a, TESObjectREFR* b);

// sub_140612e40  name: BGSReconstructFormsInAllFilesMap::BGSReconstructFormsInAllFilesMap  // src: LE_MAP (??0BGSReconstructFormsInAllFilesMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140612e40: calls sub_1401fb5f0(this) then returns this
void* BGSReconstructFormsInAllFilesMap::Construct_140612e40() {
    SKD_FN(140612e40);
    BGSReconstructFormsInAllFilesMap* self /* src: GUESS (high) */ = this;
    BGSConstructFormsInAllFilesMap_ctor(self);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}

// sub_140612e70  name: BGSReconstructFormsInAllFilesMap::ReconstructForms  // src: LE_MAP (?ReconstructForms@BGSReconstructFormsInAllFilesMap@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140612e70: sets TLS flag 0x4 at +0x670, runs sub_1401fbec0, scans 3 arrays calling sub_140612f20 until it returns non-1, then clears the flag.
unsigned long long BGSReconstructFormsInAllFilesMap::ReconstructForms(unsigned char flags /* src: GUESS (low) */) {
    SKD_FN(140612e70);
    Struct_1401fbec0* self /* src: GUESS (medium) */ = (Struct_1401fbec0*)this;
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread TLS block
    unsigned int* tlsFlags = &threadBlock->unk670;  // src: GUESS (medium) flag word at +0x670
    *tlsFlags |= 4u;
    BGSConstructFormsInAllFilesMap_ConstructForms(self, flags);
    Struct_140612e70_entry* entry = (Struct_140612e70_entry*)&self->unk30;  // src: GUESS (medium) first of 3 array descriptors
    int remaining = 3;  // src: GUESS (high) loop count
    unsigned long long ret;  // src: GUESS (medium) last callback result
    do {
        ret = entry->unk10;
        if ((unsigned int)ret) {
            char* begin = *(char**)entry;  // src: GUESS (medium) array start
            char* end = (char*)&((Struct_140612e70_begin_el*)begin)[(unsigned long long)(unsigned int)ret];  // src: GUESS (medium) array end
            if (begin != end) {
                do {
                    ret = BGSReconstructFormsInAllFilesMap_InitReconstructedForm(begin);  // src: GUESS (low)
                    if ((unsigned int)ret != 1)
                        break;
                    begin += 0x10;
                } while (begin != end);
            }
        }
        ++entry;
        --remaining;
    } while (remaining);
    *tlsFlags &= ~4u;
    return ret;  // src: GUESS (low)
}

// sub_140612f20  name: BGSReconstructFormsInAllFilesMap::InitReconstructedForm  // src: LE_MAP (?InitReconstructedForm@BGSReconstructFormsInAllFilesMap@@IAEXPAUConstructFormData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 11.4)
// sub_140612f20: virtual-dispatch on a1's object, optional 0x3E-type hook, then conditional 0x800-flag chain.
int BGSReconstructFormsInAllFilesMap::InitReconstructedForm() {
    SKD_FN(140612f20);
    BGSReconstructFormsInAllFilesMap* ctx /* src: GUESS (low) */ = this;
    TESObjectREFR* obj = (TESObjectREFR*)ctx->unk00;  // src: GUESS (low)
    TESObjectREFR* refr = obj->AsReference2();  // src: GUESS (medium)
    if (refr) {
        // type byte 0x3E selects the hook path
        TESObjectREFR* hookRef = refr->formType == 0x3e ? refr : (TESObjectREFR*)0;  // src: GUESS (medium)
        if (hookRef) {
            BGSSaveLoadGame_QueueInitPackageLocations(pSaveLoadGame, hookRef);
            if (ctx->unk0A & 1) {
                if (hookRef->Get3D2()) {
                    TESNPC_InitDefaultWorn(hookRef->data.objectReference, hookRef, true, true, false, true);
                }
            }
        }
        if (ctx->unk0A & 1) {
            TESBoundObject* base = refr->data.objectReference;  // src: GUESS (low)
            if ((((base->formFlags) >> 6) & 1) || (char)base->formType == 0x26) {
                if (((refr->formFlags) >> 11) & 1) {
                    TESWorldSpace* worldspace = refr->GetWorldSpace();  // src: GUESS (medium)
                    if (worldspace) {
                        BGSTerrainManager* resolved = TESWorldSpace_GetTerrainManager(worldspace);  // src: GUESS (low)
                        BGSTerrainManager_RegisterReferenceCell(resolved, refr);
                    }
                }
            }
        }
    }
    return 1;
}
