// ActorCause -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorCause.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Struct_140441fb0;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct ActorCause {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t actor;                           // 00  ActorHandle
    clib::NiPoint3 origin;                    // 04  NiPoint3
    uint32_t actorCauseID;                    // 10  std::uint32_t
    int32_t refCount;                         // 14  volatile mutable std::int32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void DecRefCount();                      // sub_140441f30
    SKD_METHOD bool IsValid();                          // sub_140441ea0
    static SKD_METHOD Struct_140441fb0* GetActorCauseByID(int id); // sub_140441fb0
    SKD_METHOD long Destruct_140441af0() noexcept;      // sub_140441af0
    SKD_METHOD void* Construct_140441cb0(TESObjectREFR* ref); // sub_140441cb0
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* dest /* src: GUESS (medium) */); // sub_140442290
};

static_assert(sizeof(ActorCause) == 0x18, "ActorCause layout");
static_assert(offsetof(ActorCause, actor) == 0x00, "ActorCause layout");
static_assert(offsetof(ActorCause, origin) == 0x04, "ActorCause layout");
static_assert(offsetof(ActorCause, actorCauseID) == 0x10, "ActorCause layout");
static_assert(offsetof(ActorCause, refCount) == 0x14, "ActorCause layout");
