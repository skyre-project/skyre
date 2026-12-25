// name: TESDataHandler::CreateExplosionAtLocation  // src: FO4_PDB (order: between 1401bc1c0 and 1401bd590; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 494, here 476)
// sub_1401bd3a0 -- place an object of a placeable-form type ('W') at a position.  Resolves
// the grid cell (from the owner, else the supplied cell), checks the cell can be attached
// to, builds a placement request (form, cell, position, rotation matrix from the Euler
// angles, unit scale) and submits it; on an immediately-complete placement *out is set to
// the null handle, otherwise the new object is assigned to the out handle.
#include "types/BGSExplosion.h"
#include "types/Struct_1401d36e0.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include "global_names.h"  // global names
struct Explosion;
struct TES;
struct TESObjectREFR;
struct TESWorldSpace;

namespace {
// Struct_1401bd3a0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401bd3a0_form {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_1401bd3a0_form) == 0x1B, "Struct_1401bd3a0_form layout");
}
using namespace h11;

extern "C" unsigned DAT_14219e55c;  // null handle value
extern "C" long long DAT_1432303b8;  // world singleton
extern "C" long long DAT_143230778;
extern "C" long long TESForm_LookupFormByID(long long owner, int x, int y);  // 1401b4b50
struct TESObjectCELL;
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR* g);  // 1402f3e00
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void NiMatrix3_FromEulerAnglesZYX(void* outMat, float z, float y, float x);  // 140ede800: Euler -> 3x3
extern "C" Explosion* Explosion_SpawnExplosion(void* req);  // 1407e42b0
extern "C" unsigned int* CreateRefHandle(void* handleOut, TESObjectREFR* obj);  // 14017e640

namespace {
struct PlaceReq {
    longlong form;
    longlong cell;
    ulonglong zero[6];
    float pos[3];
    float rot[9];
    float scale;
};
struct Mat3 {
    float m[9];
};
}

extern "C" undefined4* sub_1401bd3a0(undefined8 ctx /* src: GUESS (low) */,
                                     undefined4* outHandle /* src: GUESS (high) */,
                                     longlong form /* src: GUESS (high) */,
                                     float* pos /* src: GUESS (high) */,
                                     float* euler /* src: GUESS (medium) */,
                                     longlong cell /* src: GUESS (medium) */,
                                     longlong owner /* src: GUESS (medium) */) {
    Struct_1401d36e0* placed = 0;  // src: GUESS (medium)
    if (form != 0 && (((BGSExplosion*)form)->formType) == 'W') {
        if (owner == 0) {
            placed = 0;
            if (cell == 0) goto done;
        } else {
            int cellX = FloorI(pos[0]) >> 0xc;  // src: GUESS (medium)
            int cellY = FloorI(pos[1]) >> 0xc;  // src: GUESS (medium)
            cell = TESForm_LookupFormByID(owner, cellX, cellY);
            if (cell == 0) {
                TESObjectREFR_GetWorldSpace((TESObjectREFR*)g_pPlayer);
                goto done;
            }
        }
        if (TES_IsCellLoaded((TES*)g_tes, (TESObjectCELL*)cell, 0) != 0) {
            placed = 0;
            Mat3 rotMat;  // src: GUESS (medium)
            NiMatrix3_FromEulerAnglesZYX(&rotMat, euler[2], euler[1], euler[0]);
            PlaceReq placeReq;  // src: GUESS (medium)
            placeReq.scale = 1.0f;
            placeReq.zero[0] = placeReq.zero[1] = placeReq.zero[2] = placeReq.zero[3] = placeReq.zero[4] = placeReq.zero[5] = 0;
            placeReq.pos[0] = pos[0];
            placeReq.pos[2] = pos[2];
            placeReq.pos[1] = pos[1];
            for (int i = 0; i < 9; i++) placeReq.rot[i] = rotMat.m[i];
            placeReq.form = form;
            placeReq.cell = cell;
            placed = (Struct_1401d36e0*)Explosion_SpawnExplosion(&placeReq);
            // flags 0x3ff clear: placement completed immediately, report null handle
            if (placed != 0 && ((uint)placed->unk28 & 0x3ff) == 0) {
                *outHandle = BSUntypedPointerHandle_16_10_hNull;
                return outHandle;  // src: GUESS (low)
            }
        }
    }
done:
    CreateRefHandle(outHandle, (TESObjectREFR*)placed);  // src: GUESS (low)
    return outHandle;  // src: GUESS (low)
}
