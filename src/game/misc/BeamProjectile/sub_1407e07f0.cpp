// name: BeamProjectile::GetBeamEndValue  // src: GUESS (confidence: low) (finds the "BeamEnd" node via fixed string, returns float at +0x70, else 0.0f)
// sub_1407e07f0: retrieves the float property at +0x70 of the "BeamEnd" node, or 0.0f if not found.
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include <stdint.h>
#include "types/BeamProjectile.h"
#include "global_names.h"  // global names
struct NiNode;

struct Obj;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a0690();  // 1417a0690

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143252920;
extern "C" char* DAT_143252918;

extern "C" float sub_1407e07f0(BeamProjectile* self /* src: GUESS (medium) (BeamProjectile::GetBeamEndValue name, vtable access) */) {
    // one-time init of the "BeamEnd" fixed string, guarded by the static init lock
    if (BeamProjectile_GetBeamEndValue_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BeamProjectile_GetBeamEndValue_guard);
        if (BeamProjectile_GetBeamEndValue_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&g_strBeamEnd, "BeamEnd");
                crt_atexit(BSFixedString_Release_On_a0690);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&BeamProjectile_GetBeamEndValue_guard);
        }
    }
    // vtable slot 0x380 (/* 070 */ Get3D2) yields the root node
    NiAVObject* obj = self->Get3D2();  // src: GUESS (medium) (node returned by vtable slot 0x70)
    NiNode* res = BSUtilities_GetObjectByName(obj, &g_strBeamEnd, true);  // src: GUESS (medium) (node lookup result)
    if (res)
        return res->local.translate.y;
    return 0.0f;
}
