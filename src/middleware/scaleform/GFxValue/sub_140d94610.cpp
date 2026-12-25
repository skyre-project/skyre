// name: GFxTextKeyMap::InitWindowsKeyMap  // src: GUESS (confidence: medium) (adds the 24 key entries for moving, selecting, deleting and the clipboard)
// sub_140d94610: registers a fixed table of 24 {key, value, flags} descriptors with the object through
// Opaque_140d94610_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d94610_self;
// sub_140d8ef80. The 16-byte descriptor is built on the stack in one of two layouts (packed qword at +4 plus
// a dword flag at +12, or a dword at +4 plus a qword at +8); every call writes the whole record first.
#pragma pack(push, 1)
union Desc {
    struct { int k; long long v; int f; } a;
    struct { int k; int v; long long w; } b;
};
#pragma pack(pop)

extern "C" void GFxTextKeyMap_AddKeyEntry(void* self, Desc* d);  // 140d8ef80

extern "C" void* sub_140d94610(Opaque_140d94610_self* self) {
    Desc d;
#define DA(K, V, F) d.a.k = (K); d.a.v = (V); d.a.f = (F); GFxTextKeyMap_AddKeyEntry((void*)self, &d);
#define DB(K, V, W) d.b.k = (K); d.b.v = (V); d.b.w = (W); GFxTextKeyMap_AddKeyEntry((void*)self, &d);
    DA(2, 0x10, 0)
    DA(3, 0x10, 1)
    DA(6, 0x26, 0)
    DA(7, 0x28, 0)
    DA(4, 0x25, 0)
    DA(5, 0x27, 0)
    DA(8, 0x21, 0)
    DA(9, 0x22, 0)
    DA(0xA, 0x24, 0)
    DA(0xB, 0x23, 0)
    DB(0xC, 0x21, 2)
    DB(0xD, 0x22, 2)
    DB(0xE, 0x24, 2)
    DB(0xF, 0x23, 2)
    DA(0x10, 8, 0)
    DA(0x11, 0x2E, 0)
    DA(0x12, 0xD, 0)
    DB(0x13, 0x43, 2)
    DB(0x13, 0x2D, 2)
    DB(0x14, 0x56, 2)
    DB(0x14, 0x2D, 1)
    DB(0x15, 0x58, 2)
    DB(0x15, 0x2E, 1)
    DB(0x16, 0x41, 2)
#undef DA
#undef DB
    return self;
}
