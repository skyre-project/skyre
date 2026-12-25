// name: `anonymous namespace'::loadBinaryTagfileIntoWorld  // src: LE_MAP (?loadBinaryTagfileIntoWorld@?A0xda404401@@YA?AW4hkResult@@AAVhkStreamReader@@AAVhkDataWorldDict@@PAUErrorDetails@hkSerializeUtil@@ABVhkClassNameRegistry@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Reads a binary tag file into a world of objects and brings them up to date. 0 (success) or 1 with the reason in `error`.
#include "havok_tagfile_load.h"
#include "types/hkBinaryTagfileReader.h"

struct hkStreamReader;

extern "C" void hkBinaryTagfileReader_ctor(void* self);  // 140c68400: hkBinaryTagfileReader()
extern "C" void hkBinaryTagfileReader_load(void* self, havok::DataObject* result, hkStreamReader* stream, hkDataWorldDict* world);  // 140c68420: load

extern "C" int sub_140c2c330(hkStreamReader* stream, hkDataWorldDict* world, hkSerializeUtil__ErrorDetails* error, const hkClassNameRegistry* registry) {
    alignas(hkBinaryTagfileReader) unsigned char reader[sizeof(hkBinaryTagfileReader)];
    havok::DataObject contents;
    hkBinaryTagfileReader_ctor(reader);
    hkBinaryTagfileReader_load(reader, &contents, stream, world);
    hkRefPtr_Release(&contents.object);
    return havok::CheckAndPatch(world, error, registry);
}
