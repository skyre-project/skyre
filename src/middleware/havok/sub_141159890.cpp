// name: hkObjectSerialize::writeObject  // src: HAVOK_SDK (the library declares it and the one it calls, which has a map of the written objects as well)
// Writes an object to a stream, with everything it points to if asked for.
#include "havok_map.h"

struct hkClass;
struct hkDisplaySerializeOStream;
struct hkPlatformObjectWriter__Cache;
struct hkVtableClassRegistry;

extern "C" int hkObjectSerialize_writeObject_WithMap(hkDisplaySerializeOStream* stream, unsigned char preObjectToken, const void* data, const hkClass* klass, havok::LocalMap* writtenObjects,
                                                     bool writePacketSize, bool recur, bool writeClass, const hkVtableClassRegistry* classRegistry, hkPlatformObjectWriter__Cache* cache,
                                                     int copierFlags);

extern "C" int sub_141159890(hkDisplaySerializeOStream* stream, unsigned char preObjectToken, const void* data, const hkClass* klass, bool writePacketSize, bool recur,
                             bool writeClass, const hkVtableClassRegistry* classRegistry, hkPlatformObjectWriter__Cache* cache, int copierFlags) {
    havok::LocalMap writtenObjects;
    return hkObjectSerialize_writeObject_WithMap(stream, preObjectToken, data, klass, &writtenObjects, writePacketSize, recur, writeClass, classRegistry, cache, copierFlags);
}
