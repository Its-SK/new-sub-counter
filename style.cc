:root {
  --neon-blue: #00e5ff; /* Match the vibrant neon blue in the design */
  --glow-intensity: 10px;
}

body {
  display: flex;
  justify-content: center;
  align-items: center;
  height: 100vh;
  margin: 0;
  background-color: transparent; /* Essential for OBS overlays */
  font-family: Arial, sans-serif;
  color: #fff;
}

.counter-container {
  padding: 20px 40px;
  text-align: center;
  border: 4px solid rgba(0, 229, 255, 0.3); /* Subtle base line */
  box-shadow: 0 0 calc(var(--glow-intensity) * 1) var(--neon-blue),
              inset 0 0 calc(var(--glow-intensity) * 1) var(--neon-blue);
  position: relative;
  overflow: hidden; /* Contains the moving lines */
}

/* Static text glow */
#label, #sub-count {
  text-shadow: 0 0 10px var(--neon-blue), 0 0 20px var(--neon-blue);
}

/* Moving Lines Structure */
.moving-line {
  position: absolute;
  background-color: var(--neon-blue);
  box-shadow: 0 0 calc(var(--glow-intensity) * 2) var(--neon-blue);
}

/* Top line (Horizontal, moves left to right) */
.top-line {
  top: 0;
  left: -100%; /* Start outside the left boundary */
  width: 100%;
  height: 4px;
  animation: moveTop 1.5s linear infinite;
}

/* Bottom line (Horizontal, moves right to left) */
.bottom-line {
  bottom: 0;
  right: -100%; /* Start outside the right boundary */
  width: 100%;
  height: 4px;
  animation: moveBottom 1.5s linear infinite;
}

/* Animations: Opposite Directions */
@keyframes moveTop {
  0% {
    left: -100%;
  }
  100% {
    left: 100%;
  }
}

@keyframes moveBottom {
  0% {
    right: -100%;
  }
  100% {
    right: 100%;
  }
}