// havok_xml_reference.h -- objects that an XML tag file names before it defines them: <ref>name</ref> or <null/>. The places that
// want such an object are remembered under its name and filled in when it is there.
// Names src: GUESS (confidence: high) (what the code does)
#pragma once
#include "havok_data_copier.h"
#include "havok_object.h"
#include "havok_xml_reader.h"

namespace havok {

struct TagfileReader : XmlReader {
    unsigned char unkB4[0x84];  // B4
    const char* nullName;       // 138  the name that stands for no object
};
static_assert(offsetof(TagfileReader, nullName) == 0x138, "TagfileReader layout");

struct PendingPlaces {                            // who waits for one name
    void* unk00;                                  // 00
    clib::hkArrayOf<DataArrayElement> elements;   // 08
    clib::hkArrayOf<DataValue> values;            // 18
};
static_assert(sizeof(PendingPlaces) == 0x28 && sizeof(DataArrayElement) == 0x10, "PendingPlaces layout");

}  // namespace havok

extern "C" const char* Reader_getString(havok::XmlReader* reader, const hkSubString* text);  // 140c6e3f0: _getString: the reader's own copy of a text
extern "C" havok::PendingPlaces* Reader_requireReferenceInfo(havok::XmlReader* reader, const char* name);  // 140c6f7e0: the places that wait for the name

namespace havok {

// Reads a reference for `place`: setNull(place), or the place is put into the list that `pendingList` picks.
template <class Place, class SetNull, class PendingList>
__forceinline int ReadReference(TagfileReader* reader, Place* place, SetNull setNull, PendingList pendingList) {
    Reader_skipWhiteSpace(reader);
    hkSubString text;
    bool same;
    if (reader->token == kTokenBlockEmpty) {
        if (!*hkSubString_equals_bb490(hkXmlStreamParser_getBlockName(reader, &text), &same, "null")) return kFailure;
        setNull(place);
        return kSuccess;
    }
    if (reader->token != kTokenBlockStart || !*hkSubString_equals_bb490(hkXmlStreamParser_getBlockName(reader, &text), &same, "ref")) return kFailure;

    Reader_pushBlock(reader);
    hkXmlStreamParser_advance_c0c70(reader);
    if (Reader_skipWhiteSpace(reader) != kTokenText) return kFailure;
    const char* name = Reader_getString(reader, hkXmlStreamParser_getLexeme(reader, &text));
    if (name == reader->nullName)
        setNull(place);
    else
        PushBack(pendingList(Reader_requireReferenceInfo(reader, name)), *place);
    hkXmlStreamParser_advance_c0c70(reader);
    Reader_skipWhiteSpace(reader);
    return Reader_popBlock(reader);
}

}  // namespace havok
