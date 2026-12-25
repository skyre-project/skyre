// name: MapClientPointToRectSpace  // src: GUESS (confidence: low) (hit-tests a client-rect point against a normalized rect, remaps it, then forwards to sub_140ef0300)
// Hit-test client-rect point against a normalized rect in a2, then forward mapped coords to sub_140ef0300.
#include <windows.h>

extern "C" void NiCamera_ViewPointToRay(float* a, float x, float y, float* p, long long q);  // 140ef0300

extern "C" char sub_140fcd3b0(HWND hwnd /* src: GUESS (high) */, float* normRect /* src: GUESS (medium) */, int clientX /* src: GUESS (medium) */, int clientY /* src: GUESS (medium) */, float* outPoint /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */) {
    RECT clientRect;  // src: GUESS (high)
    if (!normRect)
        return 0;
    if (!hwnd)
        return 0;
    GetClientRect(hwnd, &clientRect);
    float height /* src: GUESS (high) */ = (float)(clientRect.bottom - clientRect.top);
    float width /* src: GUESS (high) */ = (float)(clientRect.right - clientRect.left);
    if (height == 0.0f)
        return 0;
    if (width == 0.0f)
        return 0;
    float maxX /* src: GUESS (medium) */ = normRect[0x5E];
    float normX /* src: GUESS (medium) */ = (float)clientX / width;
    float normY /* src: GUESS (medium) */ = 1.0f - (float)((float)clientY / height);
    if (normX > maxX)
        return 0;
    float minX /* src: GUESS (medium) */ = normRect[0x5D];
    if (normX < minX)
        return 0;
    float maxY /* src: GUESS (medium) */ = normRect[0x5F];
    if (normY > maxY || normY < normRect[0x60])
        return 0;
    NiCamera_ViewPointToRay(
        normRect,
        (float)((float)((float)(normX - minX) / (float)(maxX - minX)) * (float)(normRect[0x55] - normRect[0x54])) + normRect[0x54],
        (float)((float)((float)(normY - normRect[0x60]) / (float)(maxY - normRect[0x60])) * (float)(normRect[0x56] - normRect[0x57])) + normRect[0x57],
        outPoint,
        ctx);
    return 1;
}
