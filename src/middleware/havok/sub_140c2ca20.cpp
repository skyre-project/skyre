// name: `anonymous namespace'::loadXmlTagfileIntoWorld  // src: LE_MAP (?loadXmlTagfileIntoWorld@?A0xda404401@@YA?AW4hkResult@@AAVhkStreamReader@@AAVhkDataWorldDict@@PAUErrorDetails@hkSerializeUtil@@ABVhkClassNameRegistry@@@Z, matched by the vtables it references: hkXmlTagfileReader)
// Reads an XML tag file into a world of objects and brings them up to date. 0 (success) or 1 with the reason in `error`.
#include "havok_object.h"
#include "havok_tagfile_load.h"

struct hkStreamReader;

extern "C" void* vtbl_141a105d8[];  // hkXmlTagfileReader
extern "C" void hkXmlTagfileReader_load(void* self, havok::DataObject* result, hkStreamReader* stream, hkDataWorldDict* world);  // 140c6d8f0: hkXmlTagfileReader::load

extern "C" int sub_140c2ca20(hkStreamReader* stream, hkDataWorldDict* world, hkSerializeUtil__ErrorDetails* error, const hkClassNameRegistry* registry) {
    havok::ObjectHeader reader;
    havok::InitObject(&reader, vtbl_141a105d8);
    havok::DataObject contents;
    hkXmlTagfileReader_load(&reader, &contents, stream, world);
    hkRefPtr_Release(&contents.object);
    return havok::CheckAndPatch(world, error, registry);
}
