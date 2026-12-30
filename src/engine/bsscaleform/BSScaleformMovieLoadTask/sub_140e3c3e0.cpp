// name: LoadText  // src: GUESS (confidence: low) (thin wrapper forwarding str/len/keepCRLF plus self-held fmt and pfmt to sub_140e3c400)
// sub_140e3c3e0: forwards args to sub_140e3c400, loading fmt (+0x38) and pfmt (+0x30) from self.

namespace {
// Struct_140e3c3e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3c3e0_self {
    unsigned char _pad_0[0x30];
    void* paragraphFormat;                        // 30  src: GUESS (medium)
    char* textFormat;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3c3e0_self) == 0x40, "Struct_140e3c3e0_self layout");
}
struct Doc;
extern "C" long long GFxStyledText_AppendString(void* self, const char* str, long long len, int keepCRLF, void* fmt, void* pfmt);  // 140e3c400

extern "C" long long sub_140e3c3e0(Doc* self /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, long long len /* src: GUESS (medium) */, int keepCRLF /* src: GUESS (medium) */) {
    // fmt and pfmt are read from the object, not passed by the caller
    return GFxStyledText_AppendString(self, str, len, keepCRLF, ((Struct_140e3c3e0_self*)self)->textFormat, ((Struct_140e3c3e0_self*)self)->paragraphFormat);
}
