// name: TESDataHandler::CreateProjectileAtLocation  // src: FO4_PDB (order: between 1401bcc70 and 1401bd3a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 371, here 439)
// sub_1401bd1e0 -- fire a projectile of an ammo/explosion form (type '2') from a position.
// Resolves the grid cell for the position when only an owner was given, then fills a
// stack LaunchData block (position, aim vector, source ref, cell, defaults) and hands it
// to the launcher; the resulting handle is stored in *out (pre-set to the null handle).
#include "types/BGSProjectile.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401bd1e0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401bd1e0_form {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_1401bd1e0_form) == 0x1B, "Struct_1401bd1e0_form layout");
}
using namespace h11;

extern "C" unsigned DAT_14219e55c;  // null handle value
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;  // default aim vector
extern "C" char vtbl_1417f63b0[];  // Projectile::LaunchData vftable
extern "C" long long TESForm_LookupFormByID(long long owner, int x, int y);  // 1401b4b50
extern "C" unsigned int* Projectile_Launch(void* tmp, void* launchData);  // 1407f9300
extern "C" void Projectile_LaunchData_dtor(void* launchData);  // 1407f71a0

namespace {
struct LaunchData {
    void* vtbl;                         // +0x00
    float pos[3];                       // +0x08
    float aim[3];                       // +0x14
    longlong source;                    // +0x20
    ulonglong z28, z30, z38, z40;
    unsigned rangeLo, rangeHi;  // +0x48 / +0x4c
    ulonglong z50, z58, z60;
    longlong cell;  // +0x68
    ulonglong z70;
    unsigned mode;  // +0x78
    unsigned pad7c;
    ulonglong z80, z88;
    unsigned z90, one94, one98, flags9c;
    unsigned short fa0;
    unsigned char fa2;
    ~LaunchData() { Projectile_LaunchData_dtor(this); }
};
}

extern "C" undefined4* sub_1401bd1e0(undefined8 ctx /* src: GUESS (low) */,
                                     undefined4* outHandle /* src: GUESS (high) */,
                                     longlong form /* src: GUESS (high) */,
                                     float* pos /* src: GUESS (high) */,
                                     undefined4* rangeData /* src: GUESS (low) */,
                                     longlong cell /* src: GUESS (medium) */,
                                     longlong owner /* src: GUESS (high) */) {
    *outHandle = BSUntypedPointerHandle_16_10_hNull;
    if (form != 0 && (((BGSProjectile*)form)->formType) == '2') {
        // Only an owner was given: resolve the grid cell from the position.
        if (owner != 0) {
            int cx = FloorI(pos[0]) >> 0xc;  // src: GUESS (medium)
            int cy = FloorI(pos[1]) >> 0xc;  // src: GUESS (medium)
            cell = TESForm_LookupFormByID(owner, (int)(short)cx, (int)(short)cy);
        }
        if (cell != 0) {
            undefined1 tmp[8];  // src: GUESS (low) scratch slot for the launch call
            LaunchData ld;  // src: GUESS (medium) launch parameter block
            ld.vtbl = vtbl_1417f63b0;
            ld.aim[0] = NiPoint3_ZERO;
            ld.aim[1] = g_HighProcessData_ctor_float;
            ld.aim[2] = g_HighProcessData_ctor_float_2;
            ld.z28 = 0;
            ld.z30 = 0;
            ld.z38 = 0;
            ld.z40 = 0;
            ld.z50 = 0;
            ld.z58 = 0;
            ld.z60 = 0;
            ld.z70 = 0;
            ld.mode = 4;
            ld.z80 = 0;
            ld.z88 = 0;
            ld.z90 = 0;
            ld.one94 = 0x3f800000;
            ld.one98 = 0x3f800000;
            ld.flags9c = 0x10000;
            ld.fa0 = 0;
            ld.fa2 = 0;
            ld.pos[0] = pos[0];
            ld.pos[1] = pos[1];
            ld.pos[2] = pos[2];
            ld.rangeLo = rangeData[2];
            ld.rangeHi = rangeData[0];
            ld.source = form;
            ld.cell = cell;
            unsigned* handle = Projectile_Launch(tmp, &ld);  // src: GUESS (medium) launch result handle
            *outHandle = *handle;
        }
    }
    return outHandle;  // src: GUESS (low)
}
