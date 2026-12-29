// name: BSTObjectDictionary<BSTSmartPointer<IHandlerFunctor<Actor,BSFixedStringCI>,BSTSmartPointerIntrusiveRefCount>,BSFixedStringCI,HandlerCreationMissPolicy,NoInitializationPolicy>::`vector deleting destructor'  // src: LE_MAP (??_E?$BSTObjectDictionary@V?$BSTSmartPointer@V?$IHandlerFunctor@VActor@@VBSFixedStringCI@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@VHandlerCreationMissPolicy@@VNoInitializationPolicy@@@@W3AEPAXI@Z, matched by vtable slot 0x0 of ?$BSTObjectDictionary@V?$BSTSmartPointer@V?$IHandlerFunctor@VActor@@VBSFixedStringCI@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@VHandlerCreationMissPolicy@@VNoInitializationPolicy@@ (+0x8))
// Adjustor thunk (-8) to sub_1407db0a0
#include "types/BSTObjectDictionary.h"
struct BSTObjectDictionary;
extern "C" BSTObjectDictionary* BSTObjectDictionary_delete_db0a0(void* self, char flags);  // 1407db0a0

extern "C" BSTObjectDictionary* sub_1407db028(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSTObjectDictionary_delete_db0a0(subobject - 8, deleteFlags);
}
