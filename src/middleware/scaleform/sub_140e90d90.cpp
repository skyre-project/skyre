#include "types/Struct_140e8db10.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
// name: GTessellator::decomposePath  // src: GUESS (confidence: medium) (cuts a path into chains that only rise or fall and adds a record for each)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e90d90: Scaleform tessellator monotone-chain splitter. For one contour record (a2: {lo, hi, a5, a6} of vertex
// indices into the paged (x,y) array at a1+0x70) walks forward then backward over runs of strictly rising y and emits
// each run through sub_140e8f2c0 (direction +1 going forward, -1 going backward).

namespace {
// Struct_Y_i_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Y_i_el {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
}
extern "C" long long GTessellator_buildEdgeList(long long* self, unsigned start, unsigned numEdges, int step, unsigned leftStyle, unsigned rightStyle);  // 140e8f2c0

namespace {
inline float Y(char* a1, int i) {
    char** pages = *(char***)&((Struct_140e8db10*)a1)->vertexPages;
    return ((Struct_Y_i_el*)(pages[(unsigned long long)(long long)i >> 10]))[(i & 0x3FF)].unk04;
}
}  // namespace

extern "C" void sub_140e90d90(char* self, int* path /* src: GUESS (medium) */) {
    int pathStart = path[0];
    int start = pathStart;
    if (path[1] <= path[0]) return;
    int copy = path[1];
    int count;
    do {
        int nextVertex = start + 1;
        float vertexY = Y(self, start);
        bool run;
        if (start <= pathStart) {
            run = Y(self, nextVertex) > vertexY;
        } else if (!(Y(self, start - 1) >= vertexY)) {
            run = false;
        } else {
            run = Y(self, nextVertex) > vertexY;
        }
        count = copy;
        if (run) {
            unsigned numEdges = 1;
            while (nextVertex < copy && !(Y(self, nextVertex) >= Y(self, nextVertex + 1))) {
                ++numEdges;
                ++nextVertex;
            }
            GTessellator_buildEdgeList((long long*)self, start, numEdges, 1, path[2], path[3]);
            pathStart = path[0];
            start += (int)(numEdges - 1);
            count = path[1];
        }
        ++start;
        copy = count;
    } while (start < count);

    int firstVertex = pathStart;
    if (count > firstVertex) {
        int reloadedStart;
        do {
            float lastY = Y(self, count);
            float previousY = Y(self, count - 1);
            bool back;
            if (count < path[1]) {
                if (previousY > lastY && Y(self, count + 1) >= lastY)
                    back = true;
                else
                    back = false;
            } else {
                back = previousY > lastY;
            }
            reloadedStart = firstVertex;
            if (back) {
                unsigned numEdges = 1;
                for (int i = count - 1; i > firstVertex && !(Y(self, i) >= Y(self, i - 1)); --i) ++numEdges;
                GTessellator_buildEdgeList((long long*)self, count, numEdges, -1, path[2], path[3]);
                count += 1 - (int)numEdges;
                reloadedStart = path[0];
            }
            --count;
            firstVertex = reloadedStart;
        } while (count > reloadedStart);
    }
}
