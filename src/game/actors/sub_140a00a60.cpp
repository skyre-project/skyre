// name: Papyrus_Actor_GetHighestRelationshipRank  // src: EXE (Papyrus native registration "Actor"."GetHighestRelationshipRank")
// sub_140a00a60: lookup of DAT_14209a548[sub_1403a4a80(sub_1403beda0(a3->+0x40))], or 0 if the first call returns null
#include "types/Struct_1403a4a80.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_140a00a60_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a00a60_unused2;
extern "C" long long TESNPC_GetBestRelationship(void*);  // 1403beda0
extern "C" int BGSRelationship_GetRelationshipLevel_a4a80(void*);  // 1403a4a80
extern "C" unsigned int DAT_14209a548[];

extern "C" unsigned long long sub_140a00a60(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a00a60_unused2* unused2 /* src: GUESS (low) */, Actor* ctx /* src: GUESS (low) */) {
    Struct_1403a4a80* key = (Struct_1403a4a80*)TESNPC_GetBestRelationship(ctx->data.objectReference);  // src: GUESS (medium)
    if (key)  // null key means no table entry, return 0
        return BGSRelationship_iNumericValueForRelationShip[BGSRelationship_GetRelationshipLevel_a4a80(key)];
    return (unsigned long long)key;
}
