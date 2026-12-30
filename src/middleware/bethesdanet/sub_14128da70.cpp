#include "global_names.h"
// name: bnet::AssertSink_Call  // src: GUESS (confidence: low) (spills (int,int,__int64) to stack temps and forwards their addresses to vtable slot 1 of the global object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14128da70: spills (int,int,__int64) to stack temps and forwards their addresses to vtable slot 1 of the global object.
extern "C" void* DAT_143351380;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14128da70(int library /* src: GUESS (medium) */, int level /* src: GUESS (medium) */, long long message /* src: GUESS (medium) */) {
    int bnet = library;
    long long saved = message;
    int levelCopy = level;
    void* obj = g_bnet_Logger_pCallback;
    return (*(long long (**)(void*, int*, int*, long long*))(*(char**)obj + 8))(obj, &bnet, &levelCopy, &saved);
}
