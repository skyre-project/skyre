// name: BSTSingletonImplicit<BSTFactoryManager<BSFixedString,IBSTCreator<IPackageData>,256,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSingletonImplicit<BSTFactoryManager<BSFixedString,IBSTCreator<IPackageData>,256,BSTSingletonImplicit> >::QInstance: function-local static of 0x1820 bytes; the initialisers of the package data classes insert their creators into it)
#include "creator_managers.h"

struct Struct_1404524f0;

extern "C" Struct_1404524f0* sub_140450ac0() {
    return (Struct_1404524f0*)creator_managers::PackageData::GetSingleton();
}
