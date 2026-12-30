// name: UI::Register  // src: GUESS (confidence: high) (puts a menu name with its create function into the menu map of the UI singleton; every menu registers itself with it)
// Builds a temp BSFixedString (ctor8), forwards it with this+0x130 to sub_14116bfb0, releases the temp, then frees args[0] if set.
struct UIMessage;

namespace {
// Struct_14116b200_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116b200_self {
    unsigned char _pad_0[0x130];
    unsigned char messageMap[0x8];  // 130  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14116b200_self) == 0x138, "Struct_14116b200_self layout");
}
extern "C" void* BSFixedString_ctor_b0f90(void* out /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */);  // 140eb0f90
extern "C" void BSFixedString_Release(void* p /* src: GUESS (medium) */);  // 140eb1100
extern "C" char BSTHashMap_Insert_6bfb0(void* a /* src: GUESS (low) */, UIMessage* b /* src: GUESS (low) */, void* c /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 14116bfb0
extern "C" void RefCountImpl_Release(void* p /* src: GUESS (medium) */);  // 140cf3250

namespace {
struct TempRelease {
    void** p;  // src: GUESS (medium) points at the temp string storage
    ~TempRelease() { BSFixedString_Release(p); }
};
}

extern "C" void sub_14116b200(Struct_14116b200_self* self, const char* name /* src: GUESS (medium) */, unsigned long long extra /* src: GUESS (low) */) {
    void* args[2];  // src: GUESS (medium) two-slot argument pair, slot 0 freed later
    void* tempBuf;  // src: GUESS (medium) storage the temp string is built into
    char flag;  // src: GUESS (low) out-flag passed to sub_14116bfb0
    args[0] = 0;
    args[1] = (void*)extra;
    {
        // Releases tempBuf via sub_140eb1100 when this scope ends.
        TempRelease tempRelease = {&tempBuf};  // src: GUESS (low)
        char** tempStr = (char**)BSFixedString_ctor_b0f90(&tempBuf, name);  // src: GUESS (medium) built temp string
        BSTHashMap_Insert_6bfb0(&self->messageMap, (UIMessage*)tempStr, args, &flag);
    }
    if (args[0])
        RefCountImpl_Release(args[0]);
}
