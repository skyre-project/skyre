// name: TESDataHandler::CreateHazardAtLocation  // src: FO4_PDB (TESDataHandler::CreateHazardAtLocation, Diaphora partial match (Same rare MD Index, ratio 0.785), agrees with candidate rank 1)
// sub_1401bd590 -- place an object of form type '3' at a position (sibling of
// sub_1401bd3a0 with a simpler request block: position, two copies of the default aim
// vector, a "persist" flag and a caller flag).  Cell resolution is the same: owner lookup,
// else the supplied cell; on an immediately-complete placement *out is set to the null handle.
#include "types/BGSHazard.h"
#include "types/Hazard.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include "global_names.h"  // global names
struct Hazard;
struct TESObjectREFR;
struct TESWorldSpace;

namespace {
// Struct_1401bd590_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401bd590_form {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_1401bd590_form) == 0x1B, "Struct_1401bd590_form layout");
}
using namespace h11;

extern "C" unsigned DAT_14219e55c;  // null handle value
extern "C" long long DAT_143230778;
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;  // default aim vector
extern "C" long long TESForm_LookupFormByID(long long owner, int x, int y);  // 1401b4b50
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR* g);  // 1402f3e00
extern "C" Hazard* Hazard_Spawn(void* req);  // 1407edab0
extern "C" unsigned int* CreateRefHandle(void* handleOut, TESObjectREFR* obj);  // 14017e640

namespace {
struct PlaceReq3 {
    longlong form;                      // +0x00
    longlong cell;                      // +0x08
    float pos[3];                       // +0x10
    float aimA[3];                      // +0x1c
    float aimB[3];                      // +0x28
    unsigned pad34;
    ulonglong z38, z40;
    unsigned z48;
    unsigned char persist;              // +0x4c
    unsigned char flag;                 // +0x4d
    unsigned char zero;                 // +0x4e
};
}

extern "C" undefined4* sub_1401bd590(undefined8 unusedParam /* src: GUESS (low) */,
                                     undefined4* outHandle /* src: GUESS (medium) */,
                                     longlong form /* src: GUESS (high) */,
                                     float* pos /* src: GUESS (high) */,
                                     longlong cell /* src: GUESS (medium) */,
                                     longlong owner /* src: GUESS (medium) */,
                                     undefined1 callerFlag /* src: GUESS (medium) */) {
    Hazard* placed = 0;  // src: GUESS (medium)
    if (form != 0 && (((BGSHazard*)form)->formType) == '3') {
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
        PlaceReq3 req;  // src: GUESS (medium)
        req.aimA[2] = g_HighProcessData_ctor_float_2;
        req.aimB[2] = g_HighProcessData_ctor_float_2;
        req.pos[0] = pos[0];
        req.pos[2] = pos[2];
        req.aimA[1] = g_HighProcessData_ctor_float;
        req.aimB[1] = g_HighProcessData_ctor_float;
        req.pos[1] = pos[1];
        req.aimA[0] = NiPoint3_ZERO;
        req.aimB[0] = NiPoint3_ZERO;
        req.z38 = 0;
        req.z40 = 0;
        req.z48 = 0;
        req.zero = 0;
        req.persist = 1;
        req.flag = callerFlag;
        req.form = form;
        req.cell = cell;
        placed = Hazard_Spawn(&req);
        if (placed != 0 && ((uint)placed->_refCount & 0x3ff) == 0) {
            *outHandle = BSUntypedPointerHandle_16_10_hNull;
            return outHandle;  // src: GUESS (low)
        }
    }
done:
    CreateRefHandle(outHandle, placed);  // src: GUESS (low)
    return outHandle;  // src: GUESS (low)
}
