// name: stbi__get32be  // src: GUESS (confidence: medium) (combines two sub_1415de200 reads as hi << 16 + lo, the stb_image big-endian 32-bit reader pattern)
// sub_1415de1c0: returns (sub_1415de200(s) << 16) + sub_1415de200(s), 32-bit
struct stbi_ctx;
extern "C" int stbi_get16be(stbi_ctx* s);  // 1415de200

extern "C" int sub_1415de1c0(stbi_ctx* s) {
    int hi = stbi_get16be(s);
    return (hi << 16) + stbi_get16be(s);
}
