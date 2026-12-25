// name: BSRagdollContactListenerModifier::UpdateContactListeners  // src: GUESS (confidence: medium) (flag picks CollectChildren or ClearContactListeners; a global hook object is dispatched first)
#include "types/RagdollContactModifierHolder.h"
#include "types/BSRagdollContactListenerModifierInterface.h"
#include "types/BSRagdollContactListenerModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_143267370[];
extern "C" long long BSRagdollContactListenerModifier_detachListener(BSRagdollContactListenerModifier* a);  // 140bb26c0
extern "C" long long BSRagdollContactListenerModifier_attachListener(BSRagdollContactListenerModifier* a, void* b);  // 140bb2500

extern "C" long long sub_140bb1c50(RagdollContactModifierHolder* target /* src: GUESS (low) */, BSRagdollContactListenerModifier* source /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    BSRagdollContactListenerModifierInterface* handler = (BSRagdollContactListenerModifierInterface*)(*(void**)g_BGSAnimationSystemUtils_ptr);  // src: GUESS (medium) (global hook object, called when non-null)
    if (handler) {
        typedef long long (*F)(void*, void*, void*, unsigned long long);
        return ((F)(*(const BSRagdollContactListenerModifierInterface_vtbl**)handler)->ModifyListenerAttachmentImpl)(handler, target, source, flag);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (flag)
        return BSRagdollContactListenerModifier_attachListener(source, target);
    return BSRagdollContactListenerModifier_detachListener(source);
}
