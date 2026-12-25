// name: hkBinaryTagfileWriter::save  // src: HAVOK_SDK (vtable slot 0x3 of hkBinaryTagfileWriter, declared by hkTagfileWriter: std::int32_t save(hkDataObject* obj, hkStreamWriter* stream, hkTagfileWriter__AddDataObjectListener* userListener, hkTagfileWriter__Options* options))
// Writes an object and everything it points to. 0 (success) if the stream still works afterwards.
#include "types/hkDataObject.h"
#include "types/hkStreamWriter.h"

struct hkTagfileWriter__AddDataObjectListener;
struct hkTagfileWriter__Options;

namespace {
struct Writer {  // `anonymous namespace'::Writer
    alignas(16) unsigned char unk00[0xC0];  // 00
};
}  // namespace

extern "C" void Writer_ctor(Writer* self, hkStreamWriter* stream, hkTagfileWriter__AddDataObjectListener* listener, const hkTagfileWriter__Options* options);  // 140c6aa80: Writer()
extern "C" int Writer_save(Writer* self, const hkDataObject* object);  // 140c6d750
extern "C" void Writer_dtor_6ad80(Writer* self);  // 140c6ad80: ~Writer

static __forceinline bool IsOk(hkStreamWriter* stream) {
    using IsOkSlot = bool* (*)(hkStreamWriter* self, bool* result);
    constexpr int kIsOkSlot = 3;
    bool result;
    return *(*(IsOkSlot**)stream)[kIsOkSlot](stream, &result);
}

extern "C" int sub_140c6a5b0(void* /*self*/, const hkDataObject* object, hkStreamWriter* stream, hkTagfileWriter__AddDataObjectListener* listener,
                             const hkTagfileWriter__Options* options) {
    Writer writer;
    Writer_ctor(&writer, stream, listener, options);
    Writer_save(&writer, object);
    stream->flush();
    const int result = IsOk(stream) ? 0 : 1;
    Writer_dtor_6ad80(&writer);
    return result;
}
