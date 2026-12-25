// name: ExtractEulerAnglesFromMatrix  // src: GUESS (confidence: medium) (asin of matrix[2] clamped to ±pi/2, atan2 pairs for yaw and roll, gimbal-lock branch)
// Extracts Euler angles from a 3x3 rotation matrix (YXZ/XZY convention).
#include <math.h>

extern "C" bool sub_140ede180(const float* matrix /* src: GUESS (medium) */, float* angles /* src: GUESS (medium) */) {
    float sinPitch = matrix[2];  // src: GUESS (medium) matrix[2] is the sine of the pitch term
    float pitch;  // src: GUESS (medium) asin of sinPitch, clamped to +/-pi/2
    if (sinPitch <= -1.0f) {
        pitch = -1.5707964f;
    } else if (sinPitch >= 1.0f) {
        pitch = 1.5707964f;
    } else {
        pitch = asinf(sinPitch);
    }

    float negPitch = -pitch;  // src: GUESS (medium) stored as the second angle, sign flipped
    angles[1] = negPitch;

    // Gimbal-lock branch: pitch beyond +pi/2, so the yaw term is folded into the first angle.
    if (negPitch > 1.5707964f) {
        angles[2] = 0.0f;
        angles[0] = -atan2f(matrix[3], matrix[4]);
        return false;
    }

    if (pitch <= 1.5707964f) {
        angles[0] = -atan2f(-matrix[5], matrix[8]);
        angles[2] = -atan2f(-matrix[1], matrix[0]);
        return true;
    }

    angles[2] = 0.0f;
    angles[0] = atan2f(matrix[3], matrix[4]);
    return false;
}
