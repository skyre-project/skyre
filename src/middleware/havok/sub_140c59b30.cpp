// name: chasePointers  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared void chasePointers(void const *,hkClass const &,hkRelocationInfo &,hkBool))
// Finds the pointers in an object: writes it to a stream that only counts, and collects where the pointers are.
#include "havok_object.h"
#include "types/hkPlatformObjectWriter.h"
#include "types/hkStructureLayout.h"

struct hkClass;
struct hkRelocationInfo;

namespace {
struct CountingStream {  // hkOffsetOnlyStreamWriter
    havok::ObjectHeader header;         // 00
    unsigned char unk10[8];             // 10
};
static_assert(sizeof(CountingStream) == 0x18, "CountingStream layout");
}  // namespace

extern "C" void sub_140b2f430(hkStructureLayout* self);  // the layout of this machine
extern "C" void hkPlatformObjectWriter_ctor(void* self, const hkStructureLayout* layout, void* cache, int copierFlags);  // 140cb9ff0: hkPlatformObjectWriter()
extern "C" void hkOffsetOnlyStreamWriter_ctor(CountingStream* self);  // 140cb9c80: hkOffsetOnlyStreamWriter()
extern "C" int hkPlatformObjectWriter_writeObject(void* self, CountingStream* stream, const void* object, const hkClass* objectClass, hkRelocationInfo* relocations);  // 140cba150: writeObject
extern "C" void hkPlatformObjectWriter_dtor_ba110(void* self);  // 140cba110: ~hkPlatformObjectWriter

extern "C" void sub_140c59b30(const void* object, const hkClass* objectClass, hkRelocationInfo* relocations, bool saveSerializeIgnored) {
    constexpr int kSkipIgnoredMembers = 2;
    hkStructureLayout layout;
    sub_140b2f430(&layout);
    alignas(hkPlatformObjectWriter) unsigned char writer[sizeof(hkPlatformObjectWriter)];
    hkPlatformObjectWriter_ctor(writer, &layout, nullptr, saveSerializeIgnored ? 0 : kSkipIgnoredMembers);
    CountingStream stream;
    hkOffsetOnlyStreamWriter_ctor(&stream);
    hkPlatformObjectWriter_writeObject(writer, &stream, object, objectClass, relocations);
    havok::DestroyBase(&stream);
    hkPlatformObjectWriter_dtor_ba110(writer);
}
