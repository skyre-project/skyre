// name: GTessellator::triangulateMonotone  // src: GUESS (confidence: high) (cuts one monotone into triangles; the name as in GTessellator.h)
// Cuts one piece of a shape, whose left and right sides only go down, into triangles. The corners that could not be used yet wait on a
// stack. At the end the triangles may be made once more in an order that is better for the renderer.
#include "gfx_tessellator.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

using VertexStack = gfx::PagedArray<unsigned, 8>;

extern "C" void GArrayPagedBase_unsigned_int_PushBack(VertexStack* stack, const unsigned* vertex);  // 140e8deb0: Append
extern "C" void GArrayPagedBase_allocatePage_8eb40(VertexStack* stack, size_t page);  // 140e8eb40: makes a new page
extern "C" void GTessellator_addTriangle(gfx::Tessellator* self, unsigned vertex1, unsigned vertex2, unsigned vertex3);  // 140e8e7c0: adds a triangle
extern "C" void GTessellator_TriangulateStripClosest(gfx::Tessellator* self);  // 140e944e0: makes the triangles between the left and the right side again
extern "C" void GTessellator_TriangulateStripLoop(gfx::Tessellator* self);  // 140e94b70: the same with the shorter diagonals

static __forceinline bool IsLeft(unsigned vertex) { return (vertex & gfx::kIsLeft) != 0; }

static __forceinline unsigned Top(const VertexStack& stack, size_t below = 0) { return stack[stack.size - 1 - below]; }
static __forceinline void Pop(VertexStack* stack) {
    if (stack->size != 0)
        --stack->size;
}

static __forceinline const gfx::TessPoint& PointOf(const gfx::Tessellator* self, unsigned vertex) {
    return self->eventVertices[vertex & ~gfx::kIsLeft];
}

static __forceinline void AddTriangle(gfx::Tessellator* self, unsigned vertex, unsigned left, unsigned right) {
    GTessellator_addTriangle(self, vertex, left, right);
}

// All corners on the stack are on the other side: each two of them make a triangle with the new one.
static __forceinline void CloseFan(gfx::Tessellator* self, unsigned vertex, bool isNewOneLeft) {
    VertexStack& stack = self->monoStack;
    while (stack.size > 1) {
        const unsigned top = Top(stack);
        Pop(&stack);
        const unsigned next = Top(stack);
        if (isNewOneLeft)
            AddTriangle(self, vertex, next, top);
        else
            AddTriangle(self, vertex, top, next);
    }
}

// The corners are on the same side: triangles can be cut off as long as that side bends inwards.
static __forceinline void CutCorners(gfx::Tessellator* self, unsigned vertex) {
    VertexStack& stack = self->monoStack;
    while (stack.size > 1) {
        const unsigned top = Top(stack);
        const unsigned next = Top(stack, 1);
        const gfx::TessPoint& newPoint = PointOf(self, vertex);
        const gfx::TessPoint& topPoint = PointOf(self, top);
        const gfx::TessPoint& nextPoint = PointOf(self, next);
        const float turn = (topPoint.y - newPoint.y) * (nextPoint.x - topPoint.x) - (nextPoint.y - topPoint.y) * (topPoint.x - newPoint.x);
        if ((0.0f > turn) != IsLeft(top))
            break;
        if (IsLeft(top))
            AddTriangle(self, vertex, top, next);
        else
            AddTriangle(self, vertex, next, top);
        Pop(&stack);
    }
}

extern "C" void sub_140e95f50(gfx::Tessellator* self, unsigned monotone) {
    constexpr size_t kMinCorners = 3;
    self->triangles.size = 0;
    self->leftVertices.size = 0;
    self->rightVertices.size = 0;
    self->trianglesCutOff = 0;
    self->shapeCoherence = 0;
    self->leftCoherence = 0;
    self->rightCoherence = 0;

    const gfx::MonoVertex* first = self->monotones[monotone].start;
    if (!first || !first->next || !first->next->next)
        return;
    VertexStack& stack = self->monoStack;
    stack.size = 0;
    GArrayPagedBase_unsigned_int_PushBack(&stack, &first->vertex);
    GArrayPagedBase_unsigned_int_PushBack(&stack, &first->next->vertex);

    const gfx::MonoVertex* current = first->next->next;
    for (; current->next; current = current->next) {
        const unsigned vertex = current->vertex;
        const unsigned top = Top(stack);
        if (IsLeft(vertex) != IsLeft(top)) {
            CloseFan(self, vertex, IsLeft(vertex));
            Pop(&stack);
            stack.Append(top, GArrayPagedBase_allocatePage_8eb40);
        } else {
            CutCorners(self, vertex);
        }
        stack.Append(vertex, GArrayPagedBase_allocatePage_8eb40);
    }

    // The lowest corner goes with everything that is left.
    const unsigned last = current->vertex;
    while (stack.size > 1) {
        const unsigned top = Top(stack);
        Pop(&stack);
        const unsigned next = Top(stack);
        if (IsLeft(top))
            AddTriangle(self, last, top, next);
        else
            AddTriangle(self, last, next, top);
    }

    if (self->leftVertices.size <= kMinCorners || self->rightVertices.size <= kMinCorners || self->shapeCoherence <= 1)
        return;
    if (self->trianglesCutOff < self->triangles.size)
        self->triangles.size = self->trianglesCutOff;
    if (self->shapeCoherence == 3 || self->shapeCoherence == 4)
        GTessellator_TriangulateStripClosest(self);
    else if (self->shapeCoherence == 2)
        GTessellator_TriangulateStripLoop(self);
}
