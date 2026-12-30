// name: GStrokerAA::addVertex  // src: SCALEFORM_SDK (called from a matched function 0.703; declared unsigned int GStrokerAA::addVertex(float,float,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e87bf0: append {float,float,int} record to chunked array at this+0x58; returns index
#include "types/GStrokerAA.h"
#include "types/Struct_140e87bf0.h"

namespace {
// Struct_140e87bf0_vertexPage: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e87bf0_vertexPage {
    double position;                       // 00  src: GUESS (medium)
    int vertexId;                          // 08  src: GUESS (medium)
};
}
extern "C" void GArrayPagedBase_allocatePage_87d10(Struct_140e87bf0* self, unsigned long long idx);  // 140e87d10

extern "C" unsigned int sub_140e87bf0(GStrokerAA* self, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, int id) {
    Struct_140e87bf0* vertices = (Struct_140e87bf0*)&self->Vertices;
    unsigned long long unk00 = vertices->count;
    unsigned long long pageIndex = unk00 >> 8;
    if (pageIndex >= vertices->unk08) {
        GArrayPagedBase_allocatePage_87d10(vertices, pageIndex);
        unk00 = vertices->count;
    }
    unsigned long long wordIndex = 3ull * (unsigned char)unk00;
    char* vertexPage = (char*)((unsigned long long*)vertices->pages)[pageIndex];
    float pr[2];
    pr[0] = x;
    pr[1] = y;
    ((Struct_140e87bf0_vertexPage*)(&((unsigned int*)vertexPage)[wordIndex]))->position = *(double*)pr;
    ((Struct_140e87bf0_vertexPage*)(&((unsigned int*)vertexPage)[wordIndex]))->vertexId = id;
    (vertices->count)++;
    return (unsigned int)vertices->count - 1;
}
