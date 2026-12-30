// name: ContentCatalog::Load  // src: GUESS (confidence: medium) (reads the default-or-override path at a1+0x108, runs the BSFile::InitFileHandle setup, and if the status word masks to zero)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a6eb30: reads the default-or-override path at a1+0x108, runs the sub_140ebfd70 setup, and if the status word masks to zero, builds a 40-byte block and feeds it to the per-entry loop over a1+0x118.
#include "types/Struct_140a6eb30.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b58020[];

extern "C" void Json_Value_ctor_7be50(void* self, int type);  // 140a7be50
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" void BuildCreationsDatabaseJSON(void* self, void* catalogRoot);  // 140a6e580
extern "C" void PackageEntry_SerializeToJson(void* self, void* info, void* root);  // 140a6e170
extern "C" void WriteJsonValueToFile(void* self, void* document, void* a3);  // 140a6e7c0
extern "C" unsigned* BSSystemFile_ctor_bfd70(unsigned* self, void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" unsigned BSResource_DeleteFile(const char* path);  // 140ec0250

namespace {
struct Tag7 {
    unsigned d[4];
    Tag7(const char* p) { BSSystemFile_ctor_bfd70(d, (void*)p, (void*)2, (void*)2, false, nullptr); }
    ~Tag7() { BSSystemFile_dtor(d); }  // retail 0x140a6ec12: rcx = &t (rsp+0x38)
};
struct Blk {
    char d[40];
    Blk() { Json_Value_ctor_7be50(d, 0); }
    ~Blk() { Json_Value_dtor(d); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140a6eb30(Struct_140a6eb30* self /* src: GUESS (medium) */) {
    const char* unk108 = (const char*)self->catalogPath;
    const char* delPath = str_Empty_19;
    if (unk108)
        delPath = unk108;
    BSResource_DeleteFile(delPath);
    const char* dbPath = str_Empty_19;
    if (self->catalogPath)
        dbPath = (const char*)self->catalogPath;
    unsigned index = 0;
    Tag7 t(dbPath);
    if ((t.d[0] & 0x5FFFFFFF) == 0) {
        Blk b;
        BuildCreationsDatabaseJSON(self, b.d);
        if (self->entryCount) {
            do {
                PackageEntry_SerializeToJson(self, (char*)self->entries + ((unsigned __int64)index++ << 7), b.d);
            } while (index < self->entryCount);
        }
        WriteJsonValueToFile(self, b.d, t.d);
    }
    return 0;
}
