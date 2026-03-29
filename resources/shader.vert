#version 460 core

//apos > attribute position
layout (location = 0) in vec3 aPos;

void main() {
    glPosition = vec4(aPos.x,aPos.y,aPos.z,1.0);
}