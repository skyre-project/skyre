// name: ActorSubsystem_Init  // src: GUESS (confidence: low) (thin wrapper fetching a singleton handle, then forwarding to a worker; called from InitGlobalSubsyst)
// sub_14066fb20: call sub_1406c0f90() to get a handle, then tail-call sub_1406c1970(handle, a1).
#include "types/MiscStatIncrementer.h"
#include <windows.h>
#include "types/BSTEventSource.h"
extern "C" void* GrandTheftHorse_GetEventSource();  // 1406c0f90
extern "C" long long sub_1406c1970(BSTEventSource* a, long long b);
extern "C" long long sub_14066fb20(MiscStatIncrementer* arg /* src: GUESS (low) (only passed through to sub_1406c1970) */) {
    BSTEventSource* handle = (BSTEventSource*)GrandTheftHorse_GetEventSource();  // src: GUESS (medium) (value is passed as the first argument to sub_1406c1970)
    return sub_1406c1970(handle, (long long)arg);
}
