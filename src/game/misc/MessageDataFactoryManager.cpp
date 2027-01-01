// MessageDataFactoryManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MessageDataFactoryManager.h
#include "types/MessageDataFactoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
#include "creator_managers.h"
// sub_14098eb30  name: MessageDataFactoryManager::GetSingleton  // src: COMMONLIB (CommonLibSSE-po3)
// static
void* MessageDataFactoryManager::GetSingleton() {
    SKD_FN(14098eb30);
    return creator_managers::UIMessageData::GetSingleton();
}
