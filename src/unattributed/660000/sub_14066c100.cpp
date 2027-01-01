// name: `anonymous namespace'::KillHighProcessActor  // src: FO4_PDB (?KillHighProcessActor@?A0x67517ecc@@YA_NAEBV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.3, gap 13.1)
#include "task_msg_ref28_spin_guard.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" int DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" void Actor_Kill(Actor* s, Actor* obj, float x, char a, char b);  // 1406779c0
extern "C" bool sub_14066c100(int* handle /* src: GUESS (medium) */) noexcept {
    // Skip the work when the handle equals the sentinel in DAT_14219e55c.
    if (*handle != BSUntypedPointerHandle_16_10_hNull) {
        char* ref = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, &ref);  // BSPointerHandle::get
        RefP28 refHold(ref);  // src: GUESS (low) (scoped refcount guard on ref)
        if (ref) Actor_Kill((Actor*)ref, 0, 0.0f, true, false);
    }
    return true;
}
