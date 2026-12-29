// name: hkObjectSerialize::writeObject_WithMap  // src: HAVOK_SDK (declared in hkObjectSerialize.h; writeObject, sub_141159890, passes an empty map)
// Writes an object to a stream, with its class and everything that it points to if asked for. Returns the count of bytes, 0 if the object has
// been written already, or -1.
#include "havok_array_copy.h"
#include "havok_map.h"
#include "global_names.h"  // global names

struct hkClass;
struct hkDisplaySerializeOStream;
struct hkPlatformObjectWriter__Cache;

namespace {
struct VtableClassRegistry {  // hkVtableClassRegistry
    virtual void slot000();
    virtual void slot001();
    virtual void slot002();
    virtual void slot003();
    virtual const hkClass* getClassFromVirtualInstance(const void* object) const;  // slot 004
};
struct ArrayStreamWriter {  // hkArrayStreamWriter
    const void* vtbl;                   // 00
    unsigned memSizeAndReferenceCount;  // 08
    unsigned _pad_C;
    clib::hkArrayOf<char>* array;       // 10
    int offset;                         // 18
    int ownership;                      // 1C
};
struct GlobalFixup {  // hkObjectSerialize::GlobalFixup
    int fromOffset;  // 00
    unsigned _pad_4;
    const void* toAddress;              // 08
    const hkClass* toClass;             // 10
};
static_assert(sizeof(GlobalFixup) == 0x18, "GlobalFixup layout");
struct StructureLayout {  // hkStructureLayout
    unsigned char rules[4];
};
}

extern "C" char DAT_1419bf118[];  // vtable of hkArrayStreamWriter
extern "C" char DAT_1419e62c0[];  // the layout rules of this platform
extern "C" const VtableClassRegistry* DAT_143270910;  // the one with all built-in classes
extern "C" const hkClass DAT_14325b1b0;  // hkClassClass
extern "C" void hkStructureLayout_ctor(StructureLayout* memory, const void* rules);  // 140b2f450: constructor
extern "C" const bool* hkClass_hasVtable(const hkClass* self, bool* result);  // 140ab1cd0: hkClass::hasVtable
extern "C" void hkOArchive_write32u(hkDisplaySerializeOStream* stream, unsigned value);  // 140ab7a00: write32u
extern "C" void hkOArchive_write8u(hkDisplaySerializeOStream* stream, unsigned char value);  // 140ab7940: write8u
extern "C" void hkOArchive_writeRaw(hkDisplaySerializeOStream* stream, const void* bytes, int count);  // 140ab7e30: writeRaw
extern "C" void hkArrayStreamWriter_dtor_af4d0(ArrayStreamWriter* self);  // 140aaf4d0: destructor
extern "C" int hkObjectSerialize_writeObject_59280(ArrayStreamWriter* writer, const StructureLayout* layout, const void* objectId, const void* data, const hkClass* klass,
                                                   clib::hkArrayOf<GlobalFixup>* fixups, hkPlatformObjectWriter__Cache* cache, int copierFlags);  // writeObject into memory

namespace {
struct BytesWriter : ArrayStreamWriter {
    clib::hkArrayOf<char> bytes;

    __forceinline BytesWriter() {
        havok::InitArray(bytes);
        vtbl = hkArrayStreamWriter_vftable;
        memSizeAndReferenceCount = 0x1FFFF;  // memSizeAndFlags 0xFFFF, one reference
        array = &bytes;
        offset = 0;
        ownership = 1;
        hkArrayUtil_reserve(havok::ContainerHeap(), &bytes, 1, 1);
        array->items[array->size] = 0;
    }
    __forceinline ~BytesWriter() {
        hkArrayStreamWriter_dtor_af4d0(this);
        havok::FreeArray<1>(bytes);
    }
};
}

extern "C" int sub_141159930(hkDisplaySerializeOStream* stream, unsigned char preObjectToken, const void* data, const hkClass* klass, clib::hkMapOf* writtenObjects,
                             bool writePacketSize, bool recur, bool writeClass, const VtableClassRegistry* classRegistry, hkPlatformObjectWriter__Cache* cache,
                             int copierFlags) {
    StructureLayout layout;
    hkStructureLayout_ctor(&layout, hkStructureLayout_MsvcWin32LayoutRules);
    clib::hkArrayOf<GlobalFixup> fixups;
    havok::InitArray(fixups);
    if (!classRegistry)
        classRegistry = hkSingleton_hkVtableClassRegistry_s_instance;
    bool hasVtable;
    if (classRegistry && *hkClass_hasVtable(klass, &hasVtable)) {
        if (const hkClass* realClass = classRegistry->getClassFromVirtualInstance(data))
            klass = realClass;
    }
    if (writeClass && !havok::IsValid(*writtenObjects, hkMapBase_findKey(writtenObjects, klass)) && data != klass)
        sub_141159930(stream, preObjectToken, klass, &hkClassClass, writtenObjects, writePacketSize, true, true, classRegistry, cache, copierFlags);

    int written = 0;
    if (!havok::IsValid(*writtenObjects, hkMapBase_findKey(writtenObjects, data))) {
        havok::Insert(writtenObjects, data, klass);
        BytesWriter writer;
        const int size = hkObjectSerialize_writeObject_59280(&writer, &layout, data, data, klass, &fixups, cache, copierFlags);
        if (size == writer.bytes.size && size >= 1) {
            written = size + 1;
            if (writePacketSize)
                hkOArchive_write32u(stream, written);
            hkOArchive_write8u(stream, preObjectToken);
            hkOArchive_writeRaw(stream, writer.bytes.items, writer.bytes.size);
            for (int i = 0; recur && i < fixups.size; ++i) {
                const GlobalFixup& fixup = fixups.items[i];
                if (fixup.toClass)
                    written += sub_141159930(stream, preObjectToken, fixup.toAddress, fixup.toClass, writtenObjects, writePacketSize, true, writeClass, classRegistry,
                                             cache, copierFlags);
            }
        } else {
            written = -1;
        }
    }
    havok::FreeArray<sizeof(GlobalFixup)>(fixups);
    return written;
}
