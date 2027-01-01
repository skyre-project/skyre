// BGSPlayerMusicChanger: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPlayerMusicChanger.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSPlayerMusicChanger.cpp.
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "types/BGSPlayerMusicChanger.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "skd_ints.h"
struct TESForm;

namespace {
// Struct_140737650_musicType: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140737650_musicType {
    unsigned char _pad_0[0x20];
    unsigned char musicType[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140737650_musicType) == 0x28, "Struct_140737650_musicType layout");
}

namespace {
// Struct_140737650_oldMusicType: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140737650_oldMusicType {
    unsigned char _pad_0[0x20];
    unsigned char musicType[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140737650_oldMusicType) == 0x28, "Struct_140737650_oldMusicType layout");
}

namespace {
// Struct_140737590_this: the part of an object this function uses; src: SHAPE (a view, used as BGSPlayerMusicChanger by the code it comes from or goes to, field names from there)
struct Struct_140737590_this {
    unsigned char _pad_0[0x8];
    unsigned char __vftable_BSTEventSink[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140737590_this) == 0x10, "Struct_140737590_this layout");
}
extern "C" void BSTEventSource_BGSActorCellEvent_RegisterSink(void* self /* src: GUESS (low) */, void* arg /* src: GUESS (low) */);  // 1405eb300
extern "C" void* BSTEventSource_RegisterSink_377c0(void* self /* src: GUESS (low) */, void* arg /* src: GUESS (low) */);  // 1407377c0
extern "C" int BSTEventSource_Notify_44ca0(void* a, void* b);  // 140644ca0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long offset, void* fromType, void* toType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de250[];
namespace {
struct MusicArg {
    char* ptr;
    int flag;
};
}

// sub_140737590  name: BGSPlayerMusicChanger::SetPlayer  // src: FO4_PDB (BGSPlayerMusicChanger::SetPlayer, Diaphora partial match (Local affinity, ratio 0.819), agrees with candidate rank 1)
// sub_140737590: if (a2) { a1->[0x68]=a2; sub_1405eb300(a2+0x2e0,a1); return sub_1407377c0(a2+0x338,a1+8); } return garbage
__int64 BGSPlayerMusicChanger::SetPlayer(TESObjectREFR* apPlayer /* name src: FO4_PDB */) {
    SKD_FN(140737590);
    s64 result;  // src: GUESS (low) -- uninitialised on the else path
    if (apPlayer) {
        this->player = apPlayer;
        BSTEventSource_BGSActorCellEvent_RegisterSink(&((PlayerCharacter*)apPlayer)->sinks, this);
        return (__int64)BSTEventSource_RegisterSink_377c0(&((PlayerCharacter*)apPlayer)->__vftable_BSTEventSource_, ((Struct_140737590_this*)this)->__vftable_BSTEventSink);
    }
    return result;
}

// sub_1407375e0  name: BGSPlayerMusicChanger::Revert  // src: FO4_PDB (BGSPlayerMusicChanger::Revert, Diaphora partial match (Local affinity, ratio 0.700), agrees with candidate rank 1)
// body: MUDCRAB (unmapped/support/Obj7375e0.cpp)
void BGSPlayerMusicChanger::Revert() {
    SKD_FN(1407375e0);
    long long handle = (long long)this->lastCellMusic;  // src: GUESS (low)
    if (handle) {
        // request record: payload pointer at +0, kind at +8
        struct {
            long long p;
            int k;
        } request;  // src: GUESS (low)
        request.k = 2;
        request.p = handle + 0x20;
        // +0x10 is the BSTEventSource subobject that receives the request
        BSTEventSource_Notify_44ca0(&this->musicEventSource, &request);
        // clear the cached handle once the call has consumed it
        this->lastCellMusic = nullptr;
    }
}

// sub_140737650  name: BGSPlayerMusicChanger::LoadGame  // src: FO4_PDB (?LoadGame@BGSPlayerMusicChanger@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 11.6)
// Resolves a BGSMusicType form by name/ID and updates the active music type at a1 + 0x70.
void BGSPlayerMusicChanger::LoadGame(BGSLoadGameBuffer* idString /* src: GUESS (low) */) {
    SKD_FN(140737650);
    int id = 0;  // src: GUESS (medium)
    idString->ReadTag3(&id);
    TESForm* form = TESForm_GetFormByNumericID(id);  // src: GUESS (medium)
    Struct_140737650_musicType* musicType = (Struct_140737650_musicType*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de250, 0);  // src: GUESS (medium)
    Struct_140737650_oldMusicType* oldMusicType = (Struct_140737650_oldMusicType*)this->lastCellMusic;  // src: GUESS (medium)
    if ((char*)oldMusicType != (char*)musicType) {
        MusicArg arg;  // src: GUESS (medium)
        arg.flag = 2;
        arg.ptr = oldMusicType ? (char*)&oldMusicType->musicType : nullptr;
        BSTEventSource_Notify_44ca0(&this->musicEventSource, &arg);

        arg.ptr = musicType ? (char*)&musicType->musicType : nullptr;
        arg.flag = 0;
        BSTEventSource_Notify_44ca0(&this->musicEventSource, &arg);

        this->lastCellMusic = (BGSMusicType*)musicType;
    }
}
