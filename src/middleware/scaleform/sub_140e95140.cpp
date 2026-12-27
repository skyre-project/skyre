// name: GTessellator::triangulateMonotonePilot  // src: SCALEFORM_SDK (GTessellator.h declares bool triangulateMonotonePilot(unsigned idx); TriangulateMonotone 140e8e350 calls it when pilotTriangulation is set and else, or when it fails, 140e95f50 = triangulateMonotoneRegular)
// sub_140e95140: Tries to cut one monotone (a piece of a shape whose left and right sides only go down) into triangles in a way
// that is quick to draw. It splits the corners into the left and the right side; if the piece is convex it is left to 140e94b70.
// Else it goes down both sides at once, keeps the corners not yet used on a stack and cuts triangles off it; when it can not
// choose the next corner, or a triangle would turn the wrong way, it gives up (false) and the caller cuts the piece the usual way.
#include "gfx_tessellator.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {

using VertexList = gfx::PagedArray<unsigned, 8>;
using TriangleList = gfx::PagedArray<gfx::Triangle, 10>;

}  // namespace

extern "C" void GArrayPagedBase_allocatePage_8eb40(VertexList* list, size_t page);  // 140e8eb40: makes a new page
extern "C" void GArrayPagedBase_allocatePage_8f220(TriangleList* list, size_t page);  // 140e8f220: the same for the triangles
extern "C" void GArrayPagedBase_unsigned_int_PushBack(VertexList* list, const unsigned* vertex);  // 140e8deb0: Append
extern "C" bool GTessellator_TryAddTriangle(gfx::Tessellator* self, unsigned vertex1, unsigned vertex2, unsigned vertex3);  // 140e8ea00: addTrianglePilot
extern "C" void GTessellator_TriangulateStripLoop(gfx::Tessellator* self);  // 140e94b70: cuts a convex monotone into triangles

namespace {

__forceinline bool IsLeft(unsigned vertex) { return (vertex & gfx::kIsLeft) != 0; }
__forceinline unsigned Plain(unsigned vertex) { return vertex & ~gfx::kIsLeft; }

// The numbers in leftVertices and rightVertices have no kIsLeft: retail looks them up as they are.
__forceinline const gfx::TessPoint& Point(const gfx::Tessellator* self, unsigned vertex) { return self->eventVertices[vertex]; }

__forceinline unsigned Top(const VertexList& stack, size_t below = 0) { return stack[stack.size - 1 - below]; }
__forceinline void Pop(VertexList* stack) {
    if (stack->size != 0)
        --stack->size;
}

// How the way from `previous` over `last` to `next` turns: below 0 one way, above 0 the other way, 0 straight on.
__forceinline float Turn(const gfx::TessPoint& previous, const gfx::TessPoint& last, const gfx::TessPoint& next) {
    return (last.y - previous.y) * (next.x - last.x) - (next.y - last.y) * (last.x - previous.x);
}

// A triangle whose corners turn by `turn`: none if it is flat; false (the pilot fails) if it turns the wrong way.
__forceinline bool AddTriangle(gfx::Tessellator* self, float turn, unsigned vertex1, unsigned vertex2, unsigned vertex3) {
    if (turn == 0.0f)
        return true;
    if (turn > 0.0f)
        return false;
    gfx::Triangle triangle;
    triangle.vertices[0] = vertex1;
    triangle.vertices[1] = vertex2;
    triangle.vertices[2] = vertex3;
    self->triangles.Append(triangle, GArrayPagedBase_allocatePage_8f220);
    return true;
}

}  // namespace

extern "C" bool sub_140e95140(gfx::Tessellator* self, unsigned monotone /* src: SCALEFORM_SDK (idx) */) {
    self->triangles.size = 0;
    self->leftVertices.size = 0;
    self->rightVertices.size = 0;
    self->trianglesCutOff = 0;
    self->shapeCoherence = 0;
    self->leftCoherence = 0;
    self->rightCoherence = 0;
    const gfx::MonoVertex* current = self->monotones[monotone].start;
    if (!current)
        return true;

    // The two sides; is the piece convex?
    VertexList& left = self->leftVertices;
    VertexList& right = self->rightVertices;
    bool isConvex = true;
    const gfx::TessPoint* left0 = &Point(self, Plain(current->vertex));
    const gfx::TessPoint* left1 = left0;
    const gfx::TessPoint* right0 = left0;
    const gfx::TessPoint* right1 = left0;
    for (; current; current = current->next) {
        const unsigned vertex = current->vertex;
        if (IsLeft(vertex)) {
            left.Append(Plain(vertex), GArrayPagedBase_allocatePage_8eb40);
            if (isConvex) {
                const gfx::TessPoint* point = &Point(self, Plain(vertex));
                isConvex = !(Turn(*left0, *left1, *point) < 0.0f);
                left0 = left1;
                left1 = point;
            }
        } else {
            right.Append(vertex, GArrayPagedBase_allocatePage_8eb40);
            if (isConvex) {
                const gfx::TessPoint* point = &Point(self, vertex);
                isConvex = !(Turn(*right0, *right1, *point) > 0.0f);
                right0 = right1;
                right1 = point;
            }
        }
    }
    if (left.size < 2 || right.size < 2)
        return false;
    if (isConvex) {
        GTessellator_TriangulateStripLoop(self);
        return true;
    }

    // Down both sides: the first corners.
    VertexList& stack = self->monoStack;
    unsigned nextRight = left[0] == right[0] ? 1 : 0;
    stack.size = 0;
    stack.Append(left[0] | gfx::kIsLeft, GArrayPagedBase_allocatePage_8eb40);
    unsigned nextLeft = 1;
    {
        const unsigned second = left[1];
        if (second < right[nextRight]) {
            stack.Append(second | gfx::kIsLeft, GArrayPagedBase_allocatePage_8eb40);
            nextLeft = 2;
        } else {
            GArrayPagedBase_unsigned_int_PushBack(&stack, &right[nextRight]);
            ++nextRight;
        }
    }
    const unsigned leftCount = (unsigned)left.size;
    const unsigned rightCount = (unsigned)right.size;
    for (;;) {
        // The next corner: the higher one of the two sides; where both could be, the one that makes the shorter diagonal.
        unsigned vertex;
        if (nextLeft >= leftCount) {
            if (nextRight >= rightCount)
                break;
            vertex = right[nextRight];
            ++nextRight;
        } else if (nextRight >= rightCount) {
            vertex = left[nextLeft] | gfx::kIsLeft;
            ++nextLeft;
        } else if (nextRight == 0) {
            const unsigned leftVertex = left[nextLeft];
            const unsigned rightVertex = right[0];
            if (leftVertex >= rightVertex) {
                nextRight = 1;
                vertex = rightVertex;
            } else {
                vertex = leftVertex | gfx::kIsLeft;
                ++nextLeft;
            }
        } else {
            const unsigned leftVertex = left[nextLeft];
            const gfx::TessPoint& lastLeft = Point(self, left[nextLeft - 1]);
            const gfx::TessPoint& lastRight = Point(self, right[nextRight - 1]);
            const gfx::TessPoint& leftPoint = Point(self, leftVertex);
            const unsigned rightVertex = right[nextRight];
            const gfx::TessPoint& rightPoint = Point(self, rightVertex);
            bool canTakeLeft = 0.0f >= Turn(lastLeft, lastRight, leftPoint);
            bool canTakeRight = 0.0f >= Turn(lastLeft, lastRight, rightPoint);
            if (canTakeLeft && canTakeRight) {
                canTakeLeft = 0.0f >= Turn(lastRight, rightPoint, leftPoint);
                canTakeRight = Turn(lastLeft, leftPoint, rightPoint) >= 0.0f;
            }
            if (canTakeLeft && canTakeRight) {
                const float toRight = (rightPoint.y - lastLeft.y) * (rightPoint.y - lastLeft.y) + (rightPoint.x - lastLeft.x) * (rightPoint.x - lastLeft.x);
                const float toLeft = (leftPoint.y - lastRight.y) * (leftPoint.y - lastRight.y) + (leftPoint.x - lastRight.x) * (leftPoint.x - lastRight.x);
                if (toRight > toLeft) {
                    vertex = leftVertex | gfx::kIsLeft;
                    ++nextLeft;
                } else {
                    vertex = rightVertex;
                    ++nextRight;
                }
            } else if (canTakeLeft) {
                vertex = leftVertex | gfx::kIsLeft;
                ++nextLeft;
            } else if (canTakeRight) {
                vertex = rightVertex;
                ++nextRight;
            } else {
                return false;
            }
        }

        const bool isLeft = IsLeft(vertex);
        const unsigned top = Top(stack);
        if (isLeft != IsLeft(top)) {
            // The corners on the stack are on the other side: each two of them make a triangle with the new one.
            while (stack.size > 1) {
                const unsigned last = Top(stack);
                Pop(&stack);
                const unsigned next = Top(stack);
                const gfx::TessPoint& point = Point(self, Plain(vertex));
                const gfx::TessPoint& lastPoint = Point(self, Plain(last));
                const gfx::TessPoint& nextPoint = Point(self, Plain(next));
                const bool isAdded = isLeft
                                         ? AddTriangle(self, Turn(point, nextPoint, lastPoint), Plain(vertex), Plain(next), Plain(last))
                                         : AddTriangle(self, Turn(point, lastPoint, nextPoint), Plain(vertex), Plain(last), Plain(next));
                if (!isAdded)
                    return false;
            }
            Pop(&stack);
            stack.Append(top, GArrayPagedBase_allocatePage_8eb40);
            stack.Append(vertex, GArrayPagedBase_allocatePage_8eb40);
        } else {
            // The same side: triangles are cut off as long as the side bends inwards.
            while (stack.size > 1) {
                const unsigned last = Top(stack);
                const unsigned next = Top(stack, 1);
                const gfx::TessPoint& nextPoint = Point(self, Plain(next));
                const gfx::TessPoint& lastPoint = Point(self, Plain(last));
                const gfx::TessPoint& point = Point(self, Plain(vertex));
                const float turn = Turn(point, lastPoint, nextPoint);
                if ((0.0f > turn) != IsLeft(last))
                    break;
                const bool isAdded = IsLeft(last)
                                         ? AddTriangle(self, turn, Plain(vertex), Plain(last), Plain(next))
                                         : AddTriangle(self, Turn(point, nextPoint, lastPoint), Plain(vertex), Plain(next), Plain(last));
                if (!isAdded)
                    return false;
                Pop(&stack);
            }
            stack.Append(vertex, GArrayPagedBase_allocatePage_8eb40);
        }
    }

    // The lowest corner goes with everything that is left.
    const unsigned lowest = left[left.size - 1];
    while (stack.size > 1) {
        const unsigned last = Top(stack);
        Pop(&stack);
        const unsigned next = Top(stack);
        const bool isAdded = IsLeft(last) ? GTessellator_TryAddTriangle(self, lowest, last, next) : GTessellator_TryAddTriangle(self, lowest, next, last);
        if (!isAdded)
            return false;
    }
    return true;
}
