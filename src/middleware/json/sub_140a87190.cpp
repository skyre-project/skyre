// name: Json::Value::isMember  // src: FO4_PDB (order: between 140a87160 and 140a871c0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 60, here 45)
#include "msvc_std.h"

extern "C" void* Json_Value_find(void* self, const char* begin, const char* end);  // 140a844e0
extern "C" bool sub_140a87190(void* object /* src: GUESS (low) */, msvc::String* key /* src: GUESS (medium) */) {
    const char* p = (key->capacity >= 0x10)
                        ? (const char*)key->heapChars
                        : (const char*)key;
    unsigned long long len = key->size;
    return Json_Value_find(object, p, p + len) != 0;
}
