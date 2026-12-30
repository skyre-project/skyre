// name: Json::Value::isMember  // src: FO4_PDB (order: between 140a87160 and 140a871c0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 60, here 45)

namespace {
// Struct_140a87190_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a87190_a2 {
    void* buffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (low)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a87190_a2) == 0x20, "Struct_140a87190_a2 layout");
}
extern "C" void* Json_Value_find(void* self, const char* begin, const char* end);  // 140a844e0
extern "C" bool sub_140a87190(void* object /* src: GUESS (low) */, Struct_140a87190_a2* key /* src: GUESS (medium) */) {
    const char* p = (key->capacity >= 0x10)
                        ? (const char*)key->buffer
                        : (const char*)key;
    unsigned long long len = key->length;
    return Json_Value_find(object, p, p + len) != 0;
}
