// name: BSScript::TypeTraits<SpellItem *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<SpellItem *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x16; the native functions with this type use it)
// sub_140a339a0: type-check a1 (0x0B/0x10+ tags), then vtable query chain on DAT_1433d3750; tail-calls vslot 0x40.
// sub_14148e250 = BSScript::Object::GetHandle, sub_141490780 = BSScript::Internal::GetVariantPayloadPointer (comment use only).
#include "types/BSScript__Object.h"
#include "types/SpellItem.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "global_names.h"  // global names
struct Opaque_140a339a0_handle;
struct Opaque_140a339a0_targetHandle;
extern "C" unsigned int* sub_141490780(void* p);
extern "C" void* DAT_1433d3750;

extern "C" SpellItem* sub_140a339a0(unsigned* tagged /* src: GUESS (low) */) {
    unsigned typeTag = *tagged;  // src: GUESS (medium) (raw tag word read from a1)
    unsigned kind;  // src: GUESS (medium) (normalised type kind)
    if (typeTag >= 0x10) {
        // Tags 0x0B..0x0F and odd-flagged tags collapse to the object kind.
        bool isHighKind = (typeTag - 0xB) <= 4 || (*(unsigned char*)tagged & 1) != 0;  // src: GUESS (low)
        kind = isHighKind ? 0xB : 1;
    } else {
        kind = typeTag;
    }
    if (kind != 1)
        return nullptr;
    BSScript__Object* target = (BSScript__Object*)*(char**)sub_141490780(tagged);  // src: GUESS (medium) (object resolved from a1)
    if (!target)
        return nullptr;
    SkyrimScript__HandlePolicy* vm = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium) (global query service)
    Opaque_140a339a0_handle* handle = (Opaque_140a339a0_handle*)(target->GetHandle());  // src: GUESS (medium) (handle from BSScript::Object::GetHandle)
    if (!vm->HandleIsType(0x16, (uint64_t)handle))
        return nullptr;
    // Re-resolve the target: the first query may have invalidated the earlier pointer.
    target = (BSScript__Object*)*(char**)sub_141490780(tagged);
    if (!target)
        return nullptr;
    Opaque_140a339a0_targetHandle* targetHandle = (Opaque_140a339a0_targetHandle*)(target->GetHandle());  // src: GUESS (medium) (handle of re-resolved target)
    vm = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
    if (!vm->IsHandleLoaded((uint64_t)targetHandle))
        return nullptr;
    return (SpellItem*)vm->GetObjectForHandle(0x16, (uint64_t)targetHandle);
}
