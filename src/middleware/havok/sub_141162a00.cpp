// name: hkgpJobQueue::threadStart  // src: HAVOK_SDK (same string literals 0.817, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void * hkgpJobQueue::threadStart(void *))
// The start of a job queue's thread: gives it its own memory and runs its main function.
#include "types/hkMemoryRouter.h"
#include "global_names.h"

struct hkgpJobQueue;

namespace {
enum MemoryFlags { kPersistent = 1,
                   kTemporary = 2 };  // hkMemorySystem::FlagBits

struct MemorySystemCalls {  // hkMemorySystem
    virtual void Destroy(unsigned int flags);
    virtual void mainInit(const void* info, int flags);
    virtual void mainQuit(int flags);
    virtual void threadInit(hkMemoryRouter* router, const char* name, int flags);  // 18
    virtual void threadQuit(hkMemoryRouter* router, int flags);  // 20
};
}  // namespace

extern "C" const char DAT_141a99748[];  // "hkgpJobsQueue"
extern "C" hkMemoryRouter* hkMemoryRouter_ctor(void* self);  // 140aa38f0: hkMemoryRouter::hkMemoryRouter
extern "C" void hkMemoryAllocator_dtor_aa700(hkMemoryRouter* self);  // 140aaa700: hkMemoryRouter::~hkMemoryRouter
extern "C" int hkBaseSystem_initThread(hkMemoryRouter* router);  // 140ab3a20: hkBaseSystem::initThread
extern "C" int hkBaseSystem_quitThread();  // 140ab3a40: hkBaseSystem::quitThread
extern "C" MemorySystemCalls* hkMemorySystem_getInstance();  // 140abfb50: hkMemorySystem::getInstance
extern "C" void hkgpJobQueue_threadMain(hkgpJobQueue* self);  // 141162900: threadMain

extern "C" unsigned long __stdcall sub_141162a00(void* queue) {
    alignas(16) unsigned char memory[0x80];
    hkMemoryRouter* router = (hkMemoryRouter*)memory;
    hkMemoryRouter_ctor(router);
    hkMemorySystem_getInstance()->threadInit(router, str_hkgpJobsQueue, kPersistent | kTemporary);
    hkBaseSystem_initThread(router);
    hkgpJobQueue_threadMain((hkgpJobQueue*)queue);
    hkBaseSystem_quitThread();
    hkMemorySystem_getInstance()->threadQuit(router, kPersistent | kTemporary);
    hkMemoryAllocator_dtor_aa700(router);
    return 0;
}
