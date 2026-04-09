#pragma once
#include <iostream>
#include <glad/gl.h>

class Texture {
    public:
    unsigned int ID;

    Texture(std::string path, GLenum filter, GLenum wrap);

    void bind(int slot);
    void unbind();
};