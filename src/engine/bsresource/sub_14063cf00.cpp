// name: AppResourceCaching::`anonymous namespace'::Manager::AddESMOp  // src: FO4_PDB (AppResourceCaching::`anonymous namespace'::Manager::AddESMOp, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.08; callees same 7, other 1)
// The same as AddOp for a plugin file (.esm).
#include "app_resource_caching_op.h"

extern "C" char DAT_14190c8a8[];

namespace app_resource_caching {
struct CacheESMOp : CacheOp {
    __forceinline CacheESMOp(const FixedString& path, BSResource__Location* location) : CacheOp(path, location) {
        *(const void**)this = AppResourceCaching_CacheESMOp_vftable;
    }
};
}

extern "C" void sub_14063cf00(AppResourceCachingManager* self, const char* path /* src: GUESS (high) */, BSResource__Location* location /* src: GUESS (high) */, unsigned int priority /* src: GUESS (high) */) throw(...) {
    app_resource_caching::AddOp<app_resource_caching::CacheESMOp>(self, path, location, priority);
}
