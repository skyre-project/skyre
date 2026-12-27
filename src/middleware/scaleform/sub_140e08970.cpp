// name: ClosestPointOnRectangle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.654; declared GPoint<float> ClosestPointOnRectangle(GRect<float> const &,GPoint<float> const &))
// Clips a 2D segment (point endpoint vs. box) against an axis-aligned box; writes the clipped point to out, or a FLT_MAX pair if outside.
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" float ComputeSegmentProjectionParam(float* segStart /* src: GUESS (low) */, float* segEnd /* src: GUESS (low) */, float* clipPoint /* src: GUESS (low) */);  // 140e07530

extern "C" float* sub_140e08970(float* out /* src: GUESS (medium) */, float* box /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */) {
    float bottomRight[4];  // src: GUESS (medium)  corner (maxX, minY)
    float bottomLeft[2];  // src: GUESS (medium)  corner (minX, minY)
    float topLeft[2];  // src: GUESS (medium)  corner (minX, maxY)
    float topRight[2];  // src: GUESS (medium)  corner (maxX, maxY)
    float pointX = point[0];  // src: GUESS (high)
    float maxY = box[3];  // src: GUESS (high)
    float maxX = box[2];  // src: GUESS (high)
    float minY = box[1];  // src: GUESS (high)
    float minX = box[0];  // src: GUESS (high)
    bottomLeft[0] = minX;
    topLeft[0] = minX;
    bottomLeft[1] = minY;
    bottomRight[0] = maxX;
    bottomRight[1] = minY;
    topLeft[1] = maxY;
    topRight[0] = maxX;
    topRight[1] = maxY;
    unsigned outcode = 0;  // src: GUESS (medium)  bit flags for which side the point is on
    if (minX < pointX) {
        outcode = (unsigned)(pointX >= maxX) + 1;
    }
    float pointY = point[1];  // src: GUESS (high)
    if (minY < pointY) {
        if (pointY < maxY)
            outcode |= 0x10;
        else
            outcode |= 0x20;
    }
    switch (outcode) {
    case 0:
        out[0] = minX;
        out[1] = minY;
        break;
    case 1: {
        float t = ComputeSegmentProjectionParam(bottomLeft, bottomRight, point);
        out[0] = (maxX - minX) * t + minX;
        out[1] = (minY - minY) * t + minY;
        break;
    }
    case 2:
        out[0] = maxX;
        out[1] = minY;
        break;
    case 0x10: {
        float t = ComputeSegmentProjectionParam(bottomLeft, topLeft, point);
        float x = (minX - minX) * t + minX;
        out[0] = x;
        out[1] = (maxY - minY) * t + minY;
        break;
    }
    case 0x11:
    case 0x21: {
        float t = ComputeSegmentProjectionParam(topLeft, topRight, point);
        out[0] = (maxX - minX) * t + minX;
        out[1] = (maxY - maxY) * t + maxY;
        break;
    }
    case 0x12: {
        float t = ComputeSegmentProjectionParam(bottomRight, topRight, point);
        float x = (maxX - maxX) * t + maxX;
        out[0] = x;
        out[1] = (maxY - minY) * t + minY;
        break;
    }
    case 0x20:
        out[0] = minX;
        out[1] = maxY;
        break;
    case 0x22:
        out[0] = maxX;
        out[1] = maxY;
        break;
    default: {
        unsigned b = 0x7F7FFFFF;
        float big = *(float*)&b;
        out[0] = big;
        out[1] = big;
        break;
    }
    }
    return out;  // src: GUESS (low)
}
