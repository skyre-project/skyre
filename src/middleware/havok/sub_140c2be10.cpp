// name: _saveTagfile  // src: LE_MAP (matching code,  the vtables it references, hkBinaryTagfileWriter and hkXmlTagfileWriter)
// sub_140c2be10: writes a data object as a tag file to a stream, as XML text or binary as the save options say. A writer
// of the chosen kind lives on the stack for the call. Without a stream it fails at once.
#include "types/hkTagfileWriter__Options.h"

namespace {
// The writer object on the stack: an hkReferencedObject with no other members.
struct Struct_140c2be10_writer {
    const void* vtbl;                   // 00
    unsigned short memSizeAndFlags;     // 08
    unsigned short referenceCount;      // 0A
    unsigned int pad0C;                 // 0C
};
static_assert(sizeof(Struct_140c2be10_writer) == 0x10, "Struct_140c2be10_writer layout");

const unsigned int kSaveTextFormat = 0x1;  // src: GUESS (medium) (hkSerializeUtil::SaveOptions)
const unsigned int kSaveConcise = 0x8;  // src: GUESS (low)
const unsigned short kSizeOnStack = 0xFFFF;
const int kSuccess = 0;  // hkResult
const int kFailure = 1;
}

extern "C" char vtbl_141a10600[];  // hkXmlTagfileWriter (new label: no label exists at 141a10600 yet)
extern "C" char vtbl_141a105b0[];  // hkBinaryTagfileWriter
extern "C" int hkXmlTagfileWriter_save(Struct_140c2be10_writer* self, const void* object, void* stream, void* listener, const hkTagfileWriter__Options* options);  // 140c6fb40: hkXmlTagfileWriter::save
extern "C" int hkBinaryTagfileWriter_save(Struct_140c2be10_writer* self, const void* object, void* stream, void* listener, const hkTagfileWriter__Options* options);  // 140c6a5b0: hkBinaryTagfileWriter::save

extern "C" int sub_140c2be10(const void* object /* src: GUESS (high) */, void* stream /* src: GUESS (high) */, void* listener /* src: GUESS (high) */,
                             const unsigned int* saveOptions /* src: GUESS (high) */) {
    if (!stream)
        return kFailure;
    const unsigned int flags = *saveOptions;
    hkTagfileWriter__Options options;
    options.verbose = !(flags & kSaveConcise);
    options.exact = true;  // retail tests bit 4 but takes true either way
    options.writeSerializeIgnored = false;
    Struct_140c2be10_writer writer;
    writer.memSizeAndFlags = kSizeOnStack;
    writer.referenceCount = 1;
    writer.pad0C = 0;
    if (flags & kSaveTextFormat) {
        writer.vtbl = vtbl_141a10600;
        return hkXmlTagfileWriter_save(&writer, object, stream, listener, &options);
    }
    writer.vtbl = vtbl_141a105b0;
    return hkBinaryTagfileWriter_save(&writer, object, stream, listener, &options);
}
