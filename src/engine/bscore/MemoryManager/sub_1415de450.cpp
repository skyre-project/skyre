// name: stbi__get8  // src: GUESS (confidence: high) (stb_image byte reader: advances buffer cursor, bails at end, refills via callback when enabled)
// sub_1415de450: stbi__get8 - read next byte from context buffer, refilling via callback if needed

namespace {
// Struct_1415de450_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415de450_ctx {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
    unsigned char _pad_34[0x84];
    char* unkB8;                        // B8
    unsigned long long unkC0;           // C0
};
static_assert(sizeof(Struct_1415de450_ctx) == 0xC8, "Struct_1415de450_ctx layout");
}
struct stbi_ctx;
extern "C" void stbi_refill_buffer_de4b0(void* s);  // 1415de4b0

extern "C" char sub_1415de450(stbi_ctx* ctx /* src: GUESS (high) stb_image context pointer */) {
    char* cursor = ((Struct_1415de450_ctx*)ctx)->unkB8;  // src: GUESS (medium) read position in buffer
    if ((unsigned long long)cursor < ((Struct_1415de450_ctx*)ctx)->unkC0) {
        char value = *cursor;  // src: GUESS (medium) byte at read position
        ((Struct_1415de450_ctx*)ctx)->unkB8 = cursor + 1;
        return value;  // src: GUESS (low)
    }
    // buffer exhausted: bail out unless the source supports refilling
    if (!((Struct_1415de450_ctx*)ctx)->unk30)
        return 0;
    stbi_refill_buffer_de4b0(ctx);
    char* refilled = ((Struct_1415de450_ctx*)ctx)->unkB8;  // src: GUESS (medium) read position after refill
    char value = *refilled;  // src: GUESS (medium) first byte after refill
    ((Struct_1415de450_ctx*)ctx)->unkB8 = refilled + 1;
    return value;  // src: GUESS (low)
}
