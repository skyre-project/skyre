// name: BSGraphics_RenderImageSpaceHolder  // src: GUESS (confidence: low) (dereferences holder, forwards shader to BSImagespaceShader::Render with flag 0, returns input unchan)
// Calls sub_141565090(*holder, 0) and returns returnValue unchanged. (src: GUESS (low))

namespace {
// Struct_14153e440_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14153e440_holder {
    void* shader;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14153e440_holder) == 0x8, "Struct_14153e440_holder layout");
}

extern "C" long long BSImagespaceShader_Render_65090(void* imageSpaceShader /* src: GUESS (medium) */, void* flags /* src: GUESS (low) */);  // 141565090

extern "C" unsigned int sub_14153e440(Struct_14153e440_holder* holder /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (low) */, unsigned int returnValue /* src: GUESS (medium) */) {
    BSImagespaceShader_Render_65090(holder->shader, 0);
    return returnValue;  // src: GUESS (low)
}
