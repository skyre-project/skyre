// name: `anonymous namespace'::Reader::parseRoot  // src: LE_MAP (?parseRoot@Reader@?A0xab437399@@QAE?AW4hkResult@@AAVhkDataObject@@@Z, matched by unique string "Didn't find the root 'hktagfile' block")
// Reads a whole tag file: the block around everything, the classes, then the objects; the last one is the result. Gives 0 if
// everything was right.
#include "havok_data_copier.h"
#include "havok_error.h"
#include "havok_xml_reader.h"

using havok::DataObjectRef;
using havok::XmlReader;
extern "C" int hkXmlStreamParser_getIntAttribute(XmlReader* reader, const char* attribute, int* value);  // 140cc0df0: getIntAttribute
extern "C" void Reader_parseClassDefinition(XmlReader* reader);  // 140c6e960: _parseClassDefinition
extern "C" int Reader_parseAndCreateObject(XmlReader* reader, const void* klass, DataObjectRef* object);  // 140c6e5c0: reads an object
extern "C" int sub_140c6e1e0(XmlReader* reader);  // fills the places that wait for an object
extern "C" void hkRefPtr_ctor(DataObjectRef* self, hkDataObjectImpl* impl);  // 140c5a8f0: the constructors
extern "C" void sub_140c5a8d0(DataObjectRef* self);
extern "C" void hkRefPtr_hkStreamReader_setAndDontIncrementRefCount(DataObjectRef* self, const DataObjectRef* other);  // 140c5a930: operator=

namespace {
__forceinline void WarnAboutRoot(const char* text, int line) {
    havok::ReportWarning(text, 0xFEED00AA, "Tagfile\\Xml\\hkXmlTagfileReader.cpp", line);
}
__forceinline bool IsInBlock(const XmlReader* reader, const char* name) {
    hkSubString blockName;
    bool same;
    return *hkSubString_equals_bb490(hkXmlStreamParser_getBlockName(reader, &blockName), &same, name);
}

// Reads the objects up to the end of the block; `last` gets each of them.
__forceinline int ReadObjects(XmlReader* reader, DataObjectRef* last) {
    for (;;) {
        const int token = Reader_skipWhiteSpace(reader);
        if (token != havok::kTokenBlockStart && token != havok::kTokenBlockEmpty) break;
        DataObjectRef object;
        sub_140c5a8d0(&object);
        const bool failed = Reader_parseAndCreateObject(reader, nullptr, &object) == havok::kFailure;
        if (!failed) hkRefPtr_hkStreamReader_setAndDontIncrementRefCount(last, &object);
        hkRefPtr_Release(&object);
        if (failed) return havok::kFailure;
    }
    if (Reader_popBlock(reader) || Reader_skipWhiteSpace(reader) != havok::kTokenEnd) return havok::kFailure;
    return sub_140c6e1e0(reader);
}
}  // namespace

extern "C" int sub_140c6f8e0(XmlReader* self, DataObjectRef* root) {
    hkXmlStreamParser_advance_c0c70(self);
    if (Reader_skipWhiteSpace(self) == havok::kTokenHeader) hkXmlStreamParser_advance_c0c70(self);
    if (Reader_skipWhiteSpace(self) != havok::kTokenBlockStart) {
        WarnAboutRoot("Didn't find the root 'hktagfile' block", 0x43E);
        return havok::kFailure;
    }
    if (!IsInBlock(self, "hktagfile")) {
        WarnAboutRoot("Expecting 'hktagfile' block", 0x444);
        return havok::kFailure;
    }
    int version = 0;  // nobody looks at it
    hkXmlStreamParser_getIntAttribute(self, "version", &version);
    Reader_pushBlock(self);
    hkXmlStreamParser_advance_c0c70(self);

    while (Reader_skipWhiteSpace(self) == havok::kTokenBlockStart && IsInBlock(self, "class")) Reader_parseClassDefinition(self);

    DataObjectRef last;
    hkRefPtr_ctor(&last, nullptr);
    const int failure = ReadObjects(self, &last);
    if (!failure) hkRefPtr_hkStreamReader_setAndDontIncrementRefCount(root, &last);
    hkRefPtr_Release(&last);
    return failure;
}
