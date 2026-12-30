// name: BNetPlatform_RegisterMemberCallback_140610550  // src: GUESS (confidence: low) (makes a callback that captures the argument and gives it to the platform function sub_141253ee0)
// sub_140610550: builds a stack _Func_impl_no_alloc (vtable, captured a1, self-pointer at +0x38) and calls sub_141253ee0 with it.
#include "global_names.h"  // global names
extern "C" char DAT_1419069a0[];
extern "C" void* DAT_1431e0138;
extern "C" long long BSPlatform_BSBethesdaPlatform_Entitlements_List(void* ctx, void* fn);  // 141253ee0

extern "C" long long sub_140610550(char* entitlementSink /* src: GUESS (medium) */) {
    void* v[9];
    v[1] = entitlementSink;
    v[0] = std_BSEntitlement_BSTArrayHeapAllocator_Ref_vftable;
    v[7] = v;
    return BSPlatform_BSBethesdaPlatform_Entitlements_List(g_pBSPlatform_BSBethesdaPlatform, v);
}
