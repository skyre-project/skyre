// name: BSTSingletonImplicit<BSTFactoryManager<unsigned int,IPathBuilderFactoryBase,32,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSingletonImplicit<BSTFactoryManager<unsigned int,IPathBuilderFactoryBase,32,BSTSingletonImplicit> >::QInstance: function-local static of 0x320 bytes, a table of 32 entries; the initialisers of the path builder factories insert their factories into it)
#include "creator_managers.h"

extern "C" void* sub_1404fa1b0() {
    return creator_managers::DerivedPathingTypes::GetSingleton();
}
