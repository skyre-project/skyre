// name: TESDataHandler::CreateReferenceInLoadedArea  // src: FO4_PDB (order: between 1401bb4e0 and 1401bc1c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 873, here 709)
// sub_1401bbef0 -- pick a spawn / placement position near ref param_3: from the caller's position and facing it steps out by a
// radius derived from the ref's size (2.5x + 60, capped at 2048), normalising the heading, clamps Z against the
// ground height when there is no cell, then asks sub_1401bc1c0 to resolve the position and copies the result.
// Runs under allocation tag 0x67. Mechanical transcription of the decompilation.
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include "global_names.h"  // global names
struct BGSPrimitive;
struct TESDataHandler;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
struct TESWorldSpace;
struct TES;
using namespace h11;

extern "C" float TESBoundObject_GetBoundSize(Q self);  // 140277a80
extern "C" long long TESModel_GetModelLength(TESForm* a1);  // 1401eb370
extern "C" unsigned long long TES_GetLandHeight(Q self, Q pos, Q out);  // 1401a53d0
extern "C" unsigned long long TES_GetWorldSpace(Q self);  // 1401a2610
extern "C" unsigned int* TESDataHandler_CreateReferenceAtLocation(TESDataHandler* param_1, void* outRef, TESForm* form, const void* pos, void* rot, TESObjectCELL* cell, TESWorldSpace* world, TESObjectREFR* reuseRef, BGSPrimitive* primitive, unsigned long long linkedRoom, bool isPersistent, bool clearsFlag);  // 1401bc1c0
extern "C" TES* DAT_1432303b8;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" undefined4* sub_1401bbef0(undefined8 handler /* src: GUESS (low) */, undefined4* outID /* src: GUESS (medium) */, longlong* ref /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */
                                     ,
                                     char adjustForFacing /* src: GUESS (medium) */, longlong cellOrFlag /* src: GUESS (low) */, undefined8 extra /* src: GUESS (low) */) {
    int res;  // src: GUESS (low)
    undefined8 cellArg;  // src: GUESS (low)
    undefined4* placed;  // src: GUESS (medium)
    float radius;  // src: GUESS (medium)
    float len;  // src: GUESS (medium)
    float local_res10[2];  // src: GUESS (low)  groundHit
    float posX;  // src: GUESS (medium)
    float posY;  // src: GUESS (medium)
    float posZ;  // src: GUESS (medium)
    float dirX;  // src: GUESS (medium)
    float dirY;  // src: GUESS (medium)
    float dirZ;  // src: GUESS (medium)

    AutoMemContext tag(MC_GAME_REF);
    *outID = 0;
    if (ref != (longlong*)0x0) {
        posX = *pos;
        posY = pos[1];
        posZ = pos[2];
        dirX = *dir;
        dirY = dir[1];
        dirZ = dir[2];
        if (adjustForFacing != '\0') {
            radius = TESBoundObject_GetBoundSize(ref);
            if ((radius <= 0.0f) && (res = TESModel_GetModelLength((TESForm*)ref), res != 0)) {
                (**(code**)(*ref + 0x250))(ref, 0);
                (**(code**)(*ref + 0x208))(ref, 0);
                radius = TESBoundObject_GetBoundSize(ref);
            }
            radius = radius * 2.5f + 60.0f;
            if (0.0f < radius) {
                if (2048.0f <= radius) {
                    radius = 2048.0f;
                }
                if (cellOrFlag == 0) {
                    if (*(char*)((longlong)ref + 0x1a) != '\x1f') {
                        len = SQRT(dirY * dirY + dirX * dirX + dirZ * dirZ);
                        if (len <= 1e-06f) {
                            dirX = 0.0f;
                            dirY = 0.0f;
                            dirZ = 0.0f;
                        } else {
                            len = 1.0f / len;
                            dirX = dirX * len;
                            dirY = dirY * len;
                            dirZ = dirZ * len;
                        }
                        posX = posX + dirX * radius;
                        posY = posY + dirY * radius;
                        posZ = posZ + dirZ * radius;
                    }
                    dirX = NiPoint3_ZERO;
                    dirY = g_HighProcessData_ctor_float;
                    dirZ = g_HighProcessData_ctor_float_2;
                }
                // global +0xc0 is the cell pointer tested below (likely the current cell)
                if (*(longlong*)((long long)g_tes + 0xc0) == 0) {
                    local_res10[0] = 0.0f;
                    TES_GetLandHeight(g_tes, &posX, local_res10);
                    if (posZ < local_res10[0]) {
                        posZ = local_res10[0];
                    }
                }
            }
        }
        cellArg = TES_GetWorldSpace(g_tes);
        if (*(longlong*)((long long)g_tes + 0xc0) != 0) {
            cellArg = 0;
        }
        placed = TESDataHandler_CreateReferenceAtLocation((TESDataHandler*)handler, local_res10, (TESForm*)ref, &posX, &dirX, (TESObjectCELL*)*(longlong*)((long long)g_tes + 0xc0), (TESWorldSpace*)cellArg, 0, (BGSPrimitive*)cellOrFlag, extra, false, true);
        *outID = *placed;
    }
    return outID;  // src: GUESS (low)
}
