// name: ContentMenu_SetMovieMember  // src: GUESS (confidence: medium) (writes a member of the movie value at +0x98)

// Opaque_1405702f0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405702f0_a3;
// Opaque_1405702f0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405702f0_a2;
namespace {
// Struct_1405702f0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405702f0_p {
    unsigned char _pad_0[0x98];
    void* objectInterface;                        // 98  src: GUESS (medium)
    unsigned int flags;                 // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
    void* displayObject;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405702f0_p) == 0xB0, "Struct_1405702f0_p layout");
}
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

extern "C" bool sub_1405702f0(Struct_1405702f0_p* movieObject /* src: GUESS (medium) */, Opaque_1405702f0_a2* key /* src: GUESS (medium) */, Opaque_1405702f0_a3* replacement /* src: GUESS (medium) */) {
    Struct_1405702f0_p* p = movieObject;
    unsigned flags = p->flags;
    char resolve = ((unsigned char)flags & 0x8f) == 8;
    return GFxValue_ObjectInterface_SetMember((void**)p->objectInterface, (char*)p->displayObject, key, replacement, resolve);
}
