// name: Scaleform_ConvertS16PointToFloat  // src: GUESS (confidence: medium) (converts src[0] and src[1] shorts to two floats via out pointers; Scaleform virtual slot)
// sub_140e87200: Scaleform virtual (slot 37 of the table at 0x141a405e0): converts a packed signed 16-bit
// point {x, y} to two floats. `this` is unused. Retail leaves eax = (int)src[1] (the last conversion), returned.
extern "C" int sub_140e87200(void* self, const short* src, float* outX, float* outY) {
    (void)self;
    *outX = (float)src[0];
    int y = src[1];
    *outY = (float)y;
    return y;
}
