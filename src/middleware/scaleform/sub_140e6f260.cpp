// name: ClipTexturedRect  // src: GUESS (confidence: high) (cuts a rectangle to another one and shrinks the texture rectangle that is mapped to it in proportion)
// Cuts a textured rectangle to a clipping rectangle. False if nothing is left; then the rectangle becomes empty.
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {

struct Rect {
    float left;                         // 00
    float top;                          // 04
    float right;                        // 08
    float bottom;                       // 0C
};

struct TexturedRect {
    Rect area;                          // 00
    Rect texture;                       // 10  the part of the texture that covers the area
};

}  // namespace

static __forceinline bool MakeEmpty(TexturedRect* rect, const Rect* clip) {
    rect->area.left = clip->left;
    rect->area.top = clip->top;
    rect->area.right = clip->left;
    rect->area.bottom = clip->top;
    rect->texture.right = rect->texture.left;
    rect->texture.bottom = rect->texture.top;
    return false;
}

extern "C" bool sub_140e6f260(TexturedRect* rect, const Rect* clip) {
    const Rect area = rect->area;
    if (area.bottom < clip->top || clip->bottom < area.top || clip->right < area.left || area.right < clip->left)
        return MakeEmpty(rect, clip);

    Rect cut;
    cut.left = area.left <= clip->left ? clip->left : area.left;
    cut.right = area.right > clip->right ? clip->right : area.right;
    cut.top = area.top <= clip->top ? clip->top : area.top;
    cut.bottom = area.bottom > clip->bottom ? clip->bottom : area.bottom;
    if (cut.left >= cut.right || cut.top >= cut.bottom)
        return MakeEmpty(rect, clip);
    if (cut.left == area.left && cut.right == area.right && cut.top == area.top && cut.bottom == area.bottom)
        return true;

    const Rect whole = rect->texture;
    const float width = area.right - area.left;
    const float height = area.bottom - area.top;
    const float textureWidth = whole.right - whole.left;
    const float textureHeight = whole.bottom - whole.top;
    Rect texture = whole;
    if (area.left != cut.left)
        texture.left = (textureWidth * (cut.left - area.left)) / width + whole.left;
    if (area.top != cut.top)
        texture.top = ((cut.top - area.top) * textureHeight) / height + whole.top;
    if (area.right != cut.right)
        texture.right = whole.right - (textureWidth * (area.right - cut.right)) / width;
    if (area.bottom != cut.bottom)
        texture.bottom = whole.bottom - (textureHeight * (area.bottom - cut.bottom)) / height;
    rect->area = cut;
    rect->texture = texture;
    return true;
}
