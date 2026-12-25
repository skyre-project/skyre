// name: bnet::NotificationManager::SetLanguage  // src: GUESS (confidence: medium) (finds the object and passes the language on to the function that stores it)
// Sets the language of an account, if it is known.
#include "msvc_shared_ptr.h"

extern "C" msvc::SharedPointer* bnet_UserRegistry_Find(msvc::SharedPointer* result, unsigned long long account);  // 1413050d0: finds the object
extern "C" void NotificationManager_SetLanguage(void* self, int language);  // 141306ce0

extern "C" void sub_141290650(unsigned long long account, int language) {
    msvc::SharedPointer found;
    bnet_UserRegistry_Find(&found, account);
    if (found.object)
        NotificationManager_SetLanguage(found.object, language);
    if (found.count)
        found.count->Release();
}
