// name: ResolveRefAndRequestAction  // src: GUESS (confidence: low) (resolves object by handle, reads its name via vtable slot, calls a validator, maps result codes, fre)
// sub_140597400: resolve object via sub_1405869a0, query name via vtbl+0x18, call sub_140608d30, map result to status code.
#include "types/Struct_1405869a0.h"
#include "types/MarketplaceContent.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct InstalledContent;
struct MarketplaceContent;
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
struct Rec {
    char d[0x20];
};
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" unsigned int InstalledContent_AddEntry(InstalledContent* ctx, void* a2, const void* a1, void* r, const void* name, char flag);  // 140608d30
extern "C" void* DAT_143210eb0;
extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" int sub_140597400(Struct_1405869a0* owner /* src: GUESS (low) */, long long reqCtx /* src: GUESS (low) */) {
    unsigned int status = 0;  // src: GUESS (medium)
    MarketplaceContent* target = FindMarketplaceContent(owner);  // src: GUESS (medium) [retyped target -> MarketplaceContent: GUESS (confidence: medium), read off the code]
    if (!target)
        return 0xFFFFFFF9u;
    struct {
        const char* p;
        int n;
    } nameOut = {0, 0};  // src: GUESS (medium)
    (*(void (**)(void*, void*))(*(char**)target + 0x18))(target, &nameOut);
    Rec rec;  // src: GUESS (medium)
    Rec_ctor_e7ac0(&rec, &target->versionNumber);
    const char* displayName = str_Empty_19;  // src: GUESS (medium)
    if (nameOut.p)
        displayName = nameOut.p;
    int result = InstalledContent_AddEntry((InstalledContent*)g_pInstalledContent, (void*)reqCtx, owner, &rec, displayName, target->isAchievementFriendly);  // src: GUESS (medium)
    if (result > 0) {
        // Map the callee's error range onto the status codes this function returns.
        if (result <= 3)
            status = 0xFFFFFFFDu;
        else if (result <= 5)
            status = 0xFFFFFFFCu;
        else if (result == 6)
            status = 0xFFFFFFFEu;
    }
    const char* ownedName = nameOut.p;  // src: GUESS (low)
    if (ownedName) {
        // Lazily initialise the allocator guard once, then release the name buffer.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)ownedName, false);
    }
    return status;
}
