// name: Papyrus_ReferenceAlias_GetReference  // src: EXE (Papyrus native registration "ReferenceAlias"."GetReference")
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuest.h"
#include "types/BGSBaseAlias.h"
#include <intrin.h>
#include "types/BGSRefAlias.h"

// Opaque_140a1b620_reserved2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1b620_reserved2;
// sub_140a1b620: resolve handle via alias->aliasID, take result, release its refcounted sub-object if last ref.
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00

extern "C" void* sub_140a1b620(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a1b620_reserved2* reserved2 /* src: GUESS (low) */, BGSRefAlias* alias /* src: GUESS (medium) */) {
    Actor* referencedObject = 0;  // src: GUESS (medium)
    TESQuest* quest = alias->owningQuest;  // src: GUESS (medium)
    if (quest) {
        unsigned handleOut;  // sub_1403d8590 stores a dword handle through rdx (src: GUESS (low))
        TESObjectREFR* refObj;  // src: GUESS (medium)
        // CreateRefHandleByAliasID: quest + aliasID -> handle
        unsigned* handle = quest->GetAliasedRef(&handleOut, alias->aliasID);  // src: GUESS (low)
        refObj = 0;
        // GetSmartPointer: handle -> object pointer
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &refObj);
        if (refObj) {
            referencedObject = (Actor*)refObj;
            char* refSub = (char*)&static_cast<BSHandleRefObject&>(*refObj);  // src: GUESS (low)
            // refcount at +0x28 of the object; last release calls the sub-object's vfunc
            if ((_InterlockedDecrement((volatile long*)&refObj->_refCount) & 0x3FF) == 0)
                ((NiRefObject*)refSub)->DeleteThis();
        }
    }
    return referencedObject;  // src: GUESS (low)
}
