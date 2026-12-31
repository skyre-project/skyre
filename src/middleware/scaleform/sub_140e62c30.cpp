// name: GCompoundShape::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.921; declared void GCompoundShape::ClearAndRelease(void))
#include "types/GCompoundShape.h"
#include <stdint.h>

extern "C" void GArrayPagedBase_ClearAndRelease_62b10(void* p);  // 140e62b10
extern "C" long long GArrayPagedBase_ClearAndRelease_62ba0(void* p);  // 140e62ba0

extern "C" long long sub_140e62c30(GCompoundShape* self) {
    self->Vertices.size = 0;
    self->Paths.size = 0;
    self->CurrPath = nullptr;
    self->MinStyle = 0x7FFFFFFF;
    self->MaxStyle = -0x7FFFFFFF;
    self->MinX = 1.0f;
    self->MinY = 1.0f;
    self->MaxX = 0.0f;
    self->MaxY = 0.0f;
    GArrayPagedBase_ClearAndRelease_62b10(&self->Vertices);
    return GArrayPagedBase_ClearAndRelease_62ba0(&self->Paths);
}
