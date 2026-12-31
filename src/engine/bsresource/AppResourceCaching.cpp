// AppResourceCaching: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AppResourceCaching.h
#include "types/AppResourceCaching.h"
#include "types/BSResource__CacheDrive.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names
// Sets the byte flag at g_ctx+0x12d to a1 and dispatches the matching enable/disable pair when it changes.
namespace {
// Struct_14063be60_ctx: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14063be60_ctx {
    unsigned char _pad_0[0x8];
    unsigned char nameFoundSink[0x8];           // 08  src: GUESS (medium)
    unsigned char eventSink[0x11D];         // 10  src: GUESS (medium)
    signed char flagValue;                 // 12D  src: GUESS (low)
};
static_assert(sizeof(Struct_14063be60_ctx) == 0x12E, "Struct_14063be60_ctx layout");
}
extern "C" char* DAT_143230100;
extern "C" void* DAT_1421a36d8;
extern "C" void sub_140ecf240(char* a);
extern "C" void BSResource_UnregisterNameFoundEventSink(char* a);  // 140ecf260
extern "C" void sub_140ecf790(char* a);
extern "C" void sub_140ecf7b0(char* a);
extern "C" long long BSResourceContext_RemoveEntry(void* a, char* b);  // 14063d8d0
extern "C" long long BSTEventSource_RemoveEventSink(void* a, char* b);  // 14063e1e0
extern "C" char* BSResource_GetCacheDrive(void* out);  // 140ed79d0
extern "C" void* BSResource_CacheDrive_Pause(void* h, int flag);  // 140ed8180
extern "C" long long BSResource_CacheDrive_Resume(long long handle /* src: GUESS (low) */);  // 140ed8250
extern "C" void BSResource_CacheDrive_Exit(void* a);  // 140ed82a0

// sub_14063be60  name: AppResourceCaching::Enable  // src: FO4_PDB (?Enable@AppResourceCaching@@YAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 8.3)
// Sets the byte flag at g_ctx+0x12d to a1 and dispatches the matching enable/disable pair when it changes.
// static
long long AppResourceCaching::Enable(unsigned char enable /* src: GUESS (high) */) {
    SKD_FN(14063be60);
    long long flagValue = enable;  // src: GUESS (medium) (widened enable flag, also the return value)
    Struct_14063be60_ctx* ctx = (Struct_14063be60_ctx*)g_pAppResourceCaching_Manager;  // src: GUESS (medium) (global context pointer)
    if ((unsigned char)flagValue != (unsigned char)ctx->flagValue) {
        char* sub8 = (char*)ctx->nameFoundSink;  // src: GUESS (medium) (subobject passed to enable/disable helpers)
        char* sub10 = (char*)ctx->eventSink;  // src: GUESS (medium) (subobject passed to dispatch helpers)
        ctx->flagValue = (char)flagValue;
        if ((unsigned char)flagValue) {
            sub_140ecf790((char*)ctx);
            sub_140ecf240(sub8);
            return BSResourceContext_RemoveEntry(TESDataHandlerPostBuildFileListS_pInstance, sub10);
        } else {
            sub_140ecf7b0((char*)ctx);
            BSResource_UnregisterNameFoundEventSink(sub8);
            return BSTEventSource_RemoveEventSink(TESDataHandlerPostBuildFileListS_pInstance, sub10);
        }
    }
    return flagValue;  // src: GUESS (low)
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
// sub_14063bfd0: if g_obj non-null, call vtbl[0](g_obj, 0) and clear g_obj.
// static
long long AppResourceCaching::KillSDM() {
    SKD_FN(14063bfd0);
    long long result;
    if ((*(void**)&g_pAppResourceCaching_Manager)) {
        result = (long long)((PolymorphicObject*)(*(void**)&g_pAppResourceCaching_Manager))->DeletingDtor(0);
        (*(void**)&g_pAppResourceCaching_Manager) = 0;
    }
    return result;
}
