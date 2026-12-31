// name: AppResourceCaching::`anonymous namespace'::Manager::AddOp  // src: FO4_PDB (?AddOp@Manager@?A0x3b5d64e6@AppResourceCaching@@AEAAXPEBDAEAVLocation@BSResource@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 26.0, 2.2 above the next one)
// Puts the file at the path on the list of files to cache.
#include "app_resource_caching_op.h"

extern "C" void sub_14063d100(AppResourceCachingManager* self, const char* path /* src: GUESS (high) */, BSResource__Location* location /* src: GUESS (high) */, unsigned int priority /* src: GUESS (high) */) throw(...) {
    app_resource_caching::AddOp<app_resource_caching::CacheOp>(self, path, location, priority);
}
