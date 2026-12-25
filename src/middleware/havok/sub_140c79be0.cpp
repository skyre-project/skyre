// name: hkpBoxBoxAgent::registerAgent  // src: HAVOK_SDK (declared in hkpBoxBoxAgent.h; registers its functions for two boxes (4, 4))
// sub_140c79be0 -- register a descriptor built by sub_140c79ba0 with (4, 4).
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkpBoxBoxAgent_initAgentFunc(void*);  // 140c79ba0
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(void*, void*, int, int);  // 140b34770
namespace {
struct D {
    char b[0x20];
    unsigned short w;
};
}
extern "C" void sub_140c79be0(hkpCollisionDispatcher* a) {
    D d;
    d.w = 0;
    hkpBoxBoxAgent_initAgentFunc(&d);
    hkpCollisionDispatcher_registerCollisionAgent(a, &d, 4, 4);
}
