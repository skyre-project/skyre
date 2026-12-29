// name: BSTextureDB::GetExtensionIDs  // src: GUESS (confidence: medium) (static table of four resource IDs made from dds, ddx, btx and one more; used to register the database)
// sub_140fd8670 -- function-local static getter for the 4-record global at DAT_1433278a0 (four 12-byte records built from
// string constants via sub_140ed3e80), under the thread-safe-static guard DAT_1433278d0.
#include "global_names.h"  // global names
extern "C" {
void BSResource_ID_ctor(void*, void*) throw(...);
extern char str_1417f7018[];
extern char str_141a6b038[];
extern char str_141a6b040[];
extern char DAT_141b58020[];
}
namespace {
// The three hashes that stand for the path of a resource.
struct ResourcePathID {
    unsigned int hash[3];
    ResourcePathID(const char* path) { BSResource_ID_ctor(this, (void*)path); }
};
struct ResourcePathTable {
    ResourcePathID ids[4];
    ResourcePathTable() : ids{ str_Dds, str_Ddx, str_Btx, str_Empty_19 } {}
    ~ResourcePathTable() {}  // the original registers an empty function to run at exit
};
}

// body: MUDCRAB (unmapped/support/ResourceIDTable_fd8670.cpp)
extern "C" void* sub_140fd8670(void) throw(...) {
    static ResourcePathTable table;
    return table.ids;
}
