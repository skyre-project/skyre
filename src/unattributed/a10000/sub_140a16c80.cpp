// name: Papyrus_LocationAlias_GetLocation  // src: EXE (Papyrus native registration "LocationAlias"."GetLocation")
// sub_140a16c80 -- r8 = record: if rec+0x10 holds an owner, look up key rec+0x18 in it
// (sub_1403d8610); else return null.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuest.h"
#include "types/BGSLocation.h"
#include "types/BGSBaseAlias.h"
#include "types/BGSLocAlias.h"

// Opaque_140a16c80_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a16c80_unused2;

extern "C" BGSLocation* sub_140a16c80(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a16c80_unused2* unused2 /* src: GUESS (low) */, BGSLocAlias* rec /* src: GUESS (medium) */) {
    TESQuest* owningQuest = rec->owningQuest;  // quest that owns the alias
    if (owningQuest)
        return owningQuest->GetAliasedLoc(rec->aliasID);
    return nullptr;
}
