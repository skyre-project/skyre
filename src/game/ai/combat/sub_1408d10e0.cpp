// name: ReadShoutFormFromBuffer  // src: GUESS (confidence: low) (reads a tag string, resolves a form by key via LookupByID, RTTI-casts to TESShout, stores at owner[4)
// sub_1408d10e0: resolve a key via sub_140637ab0/sub_1401e5860, RTTI-cast to TESShout, store at a1[4], return it.
#include "types/TESShout.h"
#include "types/Struct_1408b4fc0.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct TESForm;
extern "C" long long CombatBehaviorContextMagic_LoadGame(void* a, BGSLoadGameBuffer* b);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420e0598[];
extern "C" char DAT_1420db9f8[];

extern "C" TESShout* sub_1408d10e0(Struct_1408b4fc0* owner /* src: GUESS (low) */, BGSLoadGameBuffer* str /* src: GUESS (low) */) {
    CombatBehaviorContextMagic_LoadGame(owner, str);
    unsigned key = 0;  // src: GUESS (medium)
    str->ReadTag3((int*)&key);
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (low)
    TESShout* shout = (TESShout*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESShout_TypeDescriptor, 0);  // src: GUESS (medium)
    owner->unk20 = shout;
    return shout;  // src: GUESS (low)
}
