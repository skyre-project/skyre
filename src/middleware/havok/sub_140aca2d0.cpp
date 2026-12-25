// name: hkbRagdollDriver::discardRagdollPoseWS  // src: LE_MAP (?discardRagdollPoseWS@hkbRagdollDriver@@IAEXXZ, Diaphora SE-LE pick (sequential run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
#include "types/hkMemoryRouter.h"
#include "types/hkbRagdollDriver.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void hkMemoryAllocator_SizedHeaderFree(void*, void*);  // 140aa3a70
extern "C" unsigned DAT_14325a844;
extern "C" void sub_140aca2d0(hkbRagdollDriver* self) {
    void* h = (void*)self->ragdollPoseWS;
    if (h != 0) {
        hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator_SizedHeaderFree(t->heap, h);
        *(void**)&self->ragdollPoseWS = 0;
    }
}
