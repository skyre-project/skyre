// name: `anonymous namespace'::Writer::save  // src: GUESS (confidence: medium) (writes the two magic numbers, the version and the objects until the end mark)
// Writes a whole binary tag file: its head, the object, and then all objects that were mentioned and not written yet.
#include "types/hkDataClass.h"
#include "types/hkDataObject.h"
#include "types/hkDataWorld.h"

namespace {
struct RememberedObject {
    unsigned char handle[0x10];         // 00  hkDataObject::Handle
    int unk10;                          // 10
    int writtenIndex;                   // 14
};
struct Writer {
    unsigned char unk00[0x78];          // 00  begins with a hkOArchive
    RememberedObject* remembered;       // 78
    int numRemembered;                  // 80
};
static_assert(sizeof(RememberedObject) == 0x18, "RememberedObject layout");
}  // namespace

extern "C" hkDataClass* hkDataObject_getClass(const hkDataObject* self, hkDataClass* result);  // 140c5ae00: hkDataObject::getClass
extern "C" hkDataWorld* sub_140c5b450(const hkDataClass* self);  // hkDataClass::getWorld
extern "C" void hkDataClass_dtor(hkDataClass* self);  // 140c5b3e0: ~hkDataClass: does nothing
extern "C" void hkRefPtr_Release(hkDataObject* self);  // 140c5aa10: ~hkDataObject
extern "C" void hkOArchive_write32(void* archive, int value);  // 140ab79d0: hkOArchive::write32
extern "C" void hkOArchive_write8u(void* archive, unsigned char value);  // 140ab7940: hkOArchive::write8u
extern "C" void hkBinaryTagfileWriter_WriteObjectMembers(Writer* self, hkDataWorld* world, const hkDataObject* object, int unknown);  // 140c6c9d0
extern "C" void sub_140c6d530(Writer* self, const hkDataObject* object);

extern "C" int sub_140c6d750(Writer* self, const hkDataObject* object) {
    constexpr int kMagic0 = (int)0xCAB00D1E;
    constexpr int kMagic1 = (int)0xD011FACE;
    constexpr int kTagFileInfo = 1, kTagFileEnd = 7, kVersion = 3;  // hkBinaryTagfile
    const auto packed = [](int number) { return (unsigned char)(number << 1); };  // see sub_140c68470

    hkDataClass type;
    hkDataWorld* world = sub_140c5b450(hkDataObject_getClass(object, &type));
    hkDataClass_dtor(&type);

    hkOArchive_write32(self, kMagic0);
    hkOArchive_write32(self, kMagic1);
    hkOArchive_write8u(self, packed(kTagFileInfo));
    hkOArchive_write8u(self, packed(kVersion));
    hkBinaryTagfileWriter_WriteObjectMembers(self, world, object, 0);

    using FindObject = hkDataObject* (*)(hkDataWorld* self, hkDataObject* result, const void* handle);
    constexpr int kFindObjectSlot = 0xA;
    for (int i = 1; i < self->numRemembered; ++i) {  // writing an object may add others
        const RememberedObject& remembered = self->remembered[i];
        if (remembered.writtenIndex == -1) continue;
        hkDataObject next;
        (*(FindObject**)world)[kFindObjectSlot](world, &next, remembered.handle);
        sub_140c6d530(self, &next);
        hkRefPtr_Release(&next);
    }
    hkOArchive_write8u(self, packed(kTagFileEnd));
    return 0;
}
