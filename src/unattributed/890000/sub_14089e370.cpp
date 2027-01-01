// name: BSTSingletonImplicit<BSTFactoryManager<unsigned int,IBSTCreator<BSPathingRequest>,64,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSingletonImplicit<BSTFactoryManager<unsigned int,IBSTCreator<BSPathingRequest>,64,BSTSingletonImplicit> >::QInstance: function-local static of 0x620 bytes, a table of 64 creators; the initialisers of the pathing requests insert their creators into it)
#include "creator_managers.h"

extern "C" void* sub_14089e370() {
    return creator_managers::PathingRequests::GetSingleton();
}
