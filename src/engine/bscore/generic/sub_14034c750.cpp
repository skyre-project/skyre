// name: `anonymous namespace'::FindFormTypeHelper::VisitFactory  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IFormFactory::IFactoryVisitor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/FindFormTypeHelper.h"
#include <string.h>
// Compare this->name (+8) with obj->vf[0x20]() via _stricmp; on match store obj->vf[0x18]() to this+0x10.
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

extern "C" int sub_14034c750(FindFormTypeHelper* selfPtr /* src: GUESS (medium) */, char* obj /* src: GUESS (medium) */) {
    const char* objName = (*(const char* (**)(void*))(*(char**)obj + 0x20))(obj);  // src: GUESS (medium)
    if (_stricmp(selfPtr->textToMatch, objName))
        return 1;
    selfPtr->type.unk00 = (*(int (**)(void*))(*(char**)obj + 0x18))(obj);
    return 0;
}
