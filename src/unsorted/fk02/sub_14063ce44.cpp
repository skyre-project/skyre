// name: AppResourceCaching::anonymous_namespace::Manager::~Manager  // src: COMMUNITY (CrashLogger; the code agrees: adjustor thunk to AppResourceCaching Manager deleting destructor)
// sub_14063ce44: adjustor thunk (-0x10) to scalar deleting destructor sub_14063cd20
#include "types/AppResourceCaching___A0xae50f340__Manager.h"
struct AppResourceCaching___A0xae50f340__Manager;
extern "C" AppResourceCaching___A0xae50f340__Manager* AppResourceCaching_Manager_delete(void* self, char releaseMemory);  // 14063cd20

extern "C" AppResourceCaching___A0xae50f340__Manager* sub_14063ce44(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AppResourceCaching_Manager_delete(subobject - 0x10, deleteFlags);
}
