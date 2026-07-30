# Use a lightweight base image with the g++ compiler pre-installed
FROM gcc:latest

# Set the working directory inside the container
WORKDIR /app

# Copy only the necessary source and header directories
COPY src/ /app/src/
COPY include/ /app/include/
COPY Makefile /app/

# Compile the application during the image build process
RUN make

# Execute the binary when the container runs
CMD ["./engine"]