// name: GFxLineStyle::Apply  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900; declared void GFxLineStyle::Apply(GRenderer *)const)
#include "types/GRenderer.h"
#include "types/GFxLineStyle.h"
extern "C" long long sub_140e040c0(GFxLineStyle* self, GRenderer* prenderer) {
    int v = self->Color;
    return ((long long (*)(GRenderer*, int*))prenderer->vtbl->LineStyleColor)(prenderer, &v);
}
