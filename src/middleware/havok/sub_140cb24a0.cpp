// name: hkaNURBS::ControlPoint::max  // src: GUESS (confidence: high) (the larger value of each component)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cb24a0: for k=0..3, store max-by-component(a2,a3) at index k into *sub_140cb2090(a1,k); returns a1
extern "C" char* hkaNURBS_ControlPoint_ctor(char* a, float b, float c, float d, float e);  // 140cb1e40
extern "C" float hkaNURBS_ControlPoint_at_b2080(char* a, char* b);  // 140cb2080
extern "C" char* hkaNURBS_ControlPoint_at_b2090(char* a, char* b);  // 140cb2090

extern "C" char* sub_140cb24a0(char* boundsOut /* src: GUESS (medium) */, char* pointA /* src: GUESS (medium) */, char* pointB /* src: GUESS (medium) */) {
    hkaNURBS_ControlPoint_ctor(boundsOut, 0.0f, 0.0f, 0.0f, 0.0f);

    float firstXA = hkaNURBS_ControlPoint_at_b2080(pointA, nullptr);
    float firstXB = hkaNURBS_ControlPoint_at_b2080(pointB, nullptr);
    char* largerX = (firstXA > firstXB) ? pointA : pointB;
    float maximumX = hkaNURBS_ControlPoint_at_b2080(largerX, nullptr);
    *(float*)hkaNURBS_ControlPoint_at_b2090(boundsOut, nullptr) = maximumX;

    float componentYA = hkaNURBS_ControlPoint_at_b2080(pointA, (char*)1);
    float componentYB = hkaNURBS_ControlPoint_at_b2080(pointB, (char*)1);
    char* largerY = (componentYA > componentYB) ? pointA : pointB;
    float maximumY = hkaNURBS_ControlPoint_at_b2080(largerY, (char*)1);
    *(float*)hkaNURBS_ControlPoint_at_b2090(boundsOut, (char*)1) = maximumY;

    float componentZA = hkaNURBS_ControlPoint_at_b2080(pointA, (char*)2);
    float componentZB = hkaNURBS_ControlPoint_at_b2080(pointB, (char*)2);
    char* largerZ = (componentZA > componentZB) ? pointA : pointB;
    float maximumZ = hkaNURBS_ControlPoint_at_b2080(largerZ, (char*)2);
    *(float*)hkaNURBS_ControlPoint_at_b2090(boundsOut, (char*)2) = maximumZ;

    float componentWA = hkaNURBS_ControlPoint_at_b2080(pointA, (char*)3);
    float componentWB = hkaNURBS_ControlPoint_at_b2080(pointB, (char*)3);
    char* largerW = (componentWA > componentWB) ? pointA : pointB;
    float maximumW = hkaNURBS_ControlPoint_at_b2080(largerW, (char*)3);
    *(float*)hkaNURBS_ControlPoint_at_b2090(boundsOut, (char*)3) = maximumW;

    return boundsOut;
}
