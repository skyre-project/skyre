// name: UpdateAttachedLightState  // src: GUESS (confidence: low) (reads flag at self+0, conditionally toggles and stores 1.0f/0 into child object at +0x134)
#include "types/ShadowSceneNode.h"
#include "types/NiPointLight.h"
#include "types/BSLight.h"
#include "global_names.h"  // global names
struct ShadowSceneNode;

namespace {
// Struct_1407f6280_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f6280_base {
    char isEnabled;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x1F];
    NiPointLight* light;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f6280_base) == 0x28, "Struct_1407f6280_base layout");
}
extern "C" ShadowSceneNode* DAT_1420d68b0;

// Conditional flag-to-float store at obj+0x134 with guarded notify call on obj+0x20.
extern "C" void sub_1407f6280(Struct_1407f6280_base* self /* src: GUESS (medium) */) {
    Struct_1407f6280_base* base = self;  // src: GUESS (medium) byte view of self, flag read at +0x0
    if (base->light) {
        if (!base->isEnabled)
            goto L7;
        if (!g_pMainShadowSceneNode->FindLightRecord(base->light))  // retail rdx = p->+0x20
            g_pMainShadowSceneNode->AddLight(base->light, 1);
        if (base->isEnabled)
            base->light->fade = 1.0f;
        else
        L7:
            *(unsigned int*)&base->light->fade = 0;
    }
}
