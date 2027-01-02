// name: hkpGskfAgent::createGskfAgent  // src: GUESS (confidence: medium) (allocates and constructs the agent with a contact manager (0x90 bytes) or the simpler one without (0x40 bytes))
// sub_140cc37f0: TLS-allocator dispatch; allocates 0x90 or 0x40 block, tags size at +8, tail-calls init.
#include "global_names.h"  // global names
#include "types/hkpGskfAgent.h"
#include "types/hkpCdBody.h"
#include "types/hkMemoryRouter.h"

// hkpGskfAgent in sub_140cc37f0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" long long hkpGskfAgent_ctor(void*, void*, void*, void*);  // 140cc3720
extern "C" long long hkpGskBaseAgent_ctor(void*, void*, void*, void*);  // 140cc2ef0

extern "C" long long sub_140cc37f0(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, void* input /* src: GUESS (medium) */, void* mgr /* src: GUESS (medium) */) {
    if (mgr) {
        hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* obj = (char*)(*(void***)&v->heap);
        hkpGskfAgent* p = (hkpGskfAgent*)(*(void* (**)(void*, unsigned int))(*(char**)obj + 8))(obj, 0x90);
        p->memSizeAndFlags = 0x90;
        return hkpGskfAgent_ctor(p, bodyA, bodyB, mgr);
    } else {
        hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* obj = (char*)(*(void***)&v->heap);
        hkpGskfAgent* p = (hkpGskfAgent*)(*(void* (**)(void*, unsigned int))(*(char**)obj + 8))(obj, 0x40);
        p->memSizeAndFlags = 0x40;
        return hkpGskBaseAgent_ctor(p, bodyA, bodyB, 0);
    }
}
