# Graph Implementation in C++

This project implements an undirected graph using:

- Vertex class
- Adjacency Matrix representation
- Graph class with basic operations

## Features

- Add vertices
- Add edges
- Display vertex label
- Fixed maximum size (20 vertices)

## Structure

Vertex Class:
- char label
- bool wasVisited

Graph Class:
- vertexList array
- adjMat adjacency matrix
- nVerts counter

## How It Works

Vertices are stored in an array.
Edges are represented using an adjacency matrix.

If adjMat[i][j] = 1, there is an edge between vertex i and vertex j.

## Example

Vertices:
A, B, C, D

Edges:
A-B
A-C
B-D

