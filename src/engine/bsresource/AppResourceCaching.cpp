// AppResourceCaching: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AppResourceCaching.h
#include "types/AppResourceCaching.h"
#include "types/BSResource__CacheDrive.h"
#include "app_resource_caching.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names
extern "C" void sub_140ecf240(void* archiveSink) throw(...);
extern "C" void sub_140ecf790(void* nameFoundSink) throw(...);
extern "C" void BSTEventSource_RegisterSink_3d8d0(void* source, void* sink) throw(...);  // 14063d8d0
extern "C" char* BSResource_GetCacheDrive(void* out);  // 140ed79d0
extern "C" void* BSResource_CacheDrive_Pause(void* h, int flag);  // 140ed8180
extern "C" long long BSResource_CacheDrive_Resume(long long handle /* src: GUESS (low) */);  // 140ed8250
extern "C" void BSResource_CacheDrive_Exit(void* a);  // 140ed82a0

// sub_14063be60  name: AppResourceCaching::Enable  // src: FO4_PDB (?Enable@AppResourceCaching@@YAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 8.3)
// Registers the manager for the three events it needs, or takes it off their lists.
// static
void AppResourceCaching::Enable(bool enable /* src: GUESS (high) */) {
    SKD_FN(14063be60);
    AppResourceCachingManager* manager = g_pAppResourceCaching_Manager;
    if (enable != manager->enabled) {
        void* archiveSink = &manager->__vftable_BSTEventSink;
        void* fileListSink = &manager->__vftable_BSTEventSink_10;
        manager->enabled = enable;
        if (enable) {
            sub_140ecf790(manager);
            sub_140ecf240(archiveSink);
            BSTEventSource_RegisterSink_3d8d0(TESDataHandlerPostBuildFileListS_pInstance, fileListSink);
        } else {
            sub_140ecf7b0(manager);
            BSResource_UnregisterNameFoundEventSink(archiveSink);
            BSTEventSource_UnregisterSink_3e1e0(TESDataHandlerPostBuildFileListS_pInstance, fileListSink);
        }
    }
}

// sub_14063bf40  name: AppResourceCaching::Pause  // src: FO4_PDB (order: between 14063b950 and 14063c9b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
// sub_14063bf40 -- fetch a handle via sub_140ed79d0 then pass it (flag 0) to sub_140ed8180.
// static
void* AppResourceCaching::Pause() {
    SKD_FN(14063bf40);
    BSResource__CacheDrive* handle;  // src: GUESS (medium)
    BSResource_GetCacheDrive(&handle);
    return BSResource_CacheDrive_Pause(handle, 0);
}

// sub_14063bf70  name: AppResourceCaching::Resume  // src: FO4_PDB (order: between 14063bf40 and 14063bfa0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 29, here 29)
// sub_14063bf70: fills a stack slot via sub_140ed79d0, then returns sub_140ed8250(slot).
// static
long long AppResourceCaching::Resume() {
    SKD_FN(14063bf70);
    long long handle;  // src: GUESS (medium) out-param filled by sub_140ed79d0
    ((char* (*)(void* out /* src: GUESS (low) */))BSResource_GetCacheDrive)(&handle);
    return BSResource_CacheDrive_Resume(handle);
}

// sub_14063bfa0  name: AppResourceCaching::Exit  // src: FO4_PDB (order: between 14063b950 and 14063c9b0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 29, here 29)
// sub_14063bfa0: calls sub_140ed79d0(&local), then returns sub_140ed82a0(local).
// static
void AppResourceCaching::Exit() {
    SKD_FN(14063bfa0);
    void* handle;  // src: GUESS (low) (filled by sub_140ed79d0 via out-pointer, then passed to sub_140ed82a0)
    BSResource_GetCacheDrive(&handle);
    // Hand the acquired handle to the release routine.
    BSResource_CacheDrive_Exit(handle);
}

// sub_14063bfd0  name: AppResourceCaching::KillSDM  // src: FO4_PDB (order: between 14063b950 and 14063c9b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 39, here 39)
// Destroys the manager. Its memory is not from the heap, so nothing is freed.
// static
void AppResourceCaching::KillSDM() {
    SKD_FN(14063bfd0);
    if (g_pAppResourceCaching_Manager) {
        ((PolymorphicObject*)g_pAppResourceCaching_Manager)->DeletingDtor(0);
        g_pAppResourceCaching_Manager = nullptr;
    }
}
